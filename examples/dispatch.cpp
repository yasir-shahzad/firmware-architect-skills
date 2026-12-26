#include <cassert>
#include <cstdint>

struct Sample { int value; std::uint32_t timestamp; };
constexpr bool fresh(Sample s, std::uint32_t now, std::uint32_t limit) {
    // Same unsigned clock, actual age below one wrap. Equality expires.
    return now - s.timestamp < limit;
}

struct FixedSensor {
    Sample read(std::uint32_t now) const { return {42, now}; }
};

// Borrow a panel chosen at startup. No ownership through the base.
struct Panel {
    virtual bool draw(int value) = 0;
protected:
    ~Panel() = default;
};
struct RecordingPanel final : Panel {
    int last = 0;
    bool draw(int value) override { last = value; return true; }
};
struct OfflinePanel final : Panel {
    bool draw(int) override { return false; }
};

template<class Sensor>
class DisplayTask {
    Sensor& sensor;
    Panel& panel;
    bool ready = false;
public:
    DisplayTask(Sensor& s, Panel& p) : sensor(s), panel(p) {}
    void start() { ready = true; }
    bool tick(std::uint32_t now) {
        if (!ready) return false;
        return panel.draw(sensor.read(now).value);
    }
};

int main() {
    FixedSensor sensor;
    RecordingPanel connected;
    OfflinePanel offline;
    Panel* choices[] = {&connected, &offline};
    for (auto* p : choices) {
        DisplayTask<FixedSensor> task(sensor, *p);
        assert(!task.tick(0));
        task.start();
        assert(task.tick(1) == (p == &connected));
    }
    assert(connected.last == 42);
    constexpr Sample old{7, UINT32_MAX - 2u};
    static_assert(fresh(old, 1, 5));
    static_assert(!fresh(old, 2, 5));
}
