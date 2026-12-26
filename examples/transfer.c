#include <assert.h>
#include <stdint.h>
#include <stdbool.h>

// Serialized events. Caller must quiesce hardware before acknowledging abort.
enum phase { IDLE, PENDING, ABORTING };
struct bus {
    enum phase phase;
    uint32_t token, start;
    bool valid;
    int value;
};

static bool submit(struct bus *b, uint32_t now) {
    if (b->phase != IDLE) return false;
    b->valid = false;
    ++b->token; // No pending event may survive an entire token cycle.
    b->start = now;
    b->phase = PENDING;
    return true;
}
static void poll_timeout(struct bus *b, uint32_t now, uint32_t limit) {
    if (b->phase == PENDING && (uint32_t)(now - b->start) >= limit)
        b->phase = ABORTING;
}
static void stopped(struct bus *b, uint32_t token) {
    if (b->phase == ABORTING && b->token == token) b->phase = IDLE;
}
static void complete(struct bus *b, uint32_t token, bool ok, int value) {
    if (b->phase != PENDING || token != b->token) return;
    b->valid = ok;
    if (ok) b->value = value;
    b->phase = IDLE;
}
int main(void) {
    struct bus b = {0};
    assert(submit(&b, UINT32_MAX - 1u));
    uint32_t old = b.token;
    poll_timeout(&b, 0, 3);
    assert(b.phase == PENDING);
    poll_timeout(&b, 1, 3);
    assert(b.phase == ABORTING);
    complete(&b, old, true, 7);
    assert(!b.valid && !submit(&b, 2));
    stopped(&b, old + 1);
    assert(b.phase == ABORTING);
    stopped(&b, old);
    assert(submit(&b, 3));
    complete(&b, old, true, 9);
    assert(b.phase == PENDING && !b.valid);
    complete(&b, b.token, true, 42);
    assert(b.valid && b.value == 42);
    assert(submit(&b, 4));
    complete(&b, b.token, false, 0);
    assert(!b.valid && b.phase == IDLE);
}
