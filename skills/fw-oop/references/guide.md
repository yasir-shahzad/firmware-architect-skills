# Embedded C++ design decision guide

## Which abstraction earns its cost?

| Need | First choice | Check |
|---|---|---|
| Convert ADC counts to units | Pure function | Widen intermediates and define rounding |
| Pass sample and timestamp | Struct | Explicit unit, validity and clock domain |
| Enforce start before read | Class or opaque C context | Reject invalid order and duplicate starts |
| One fixed peripheral | Concrete member or reference | Reference must outlive the consumer |
| Board fixed at build time | Template or build-selected binding | Check code growth across instantiations |
| Boot detects a panel variant | Virtual interface, tagged union or C ops table | Stable contract and deterministic selection |
| ISR callback from C | Function pointer plus context | Deregister and drain pending calls before destruction |
| Scoped lock or chip select | RAII guard | Noncopyable, bounded release, valid execution context |

A virtual call does not require heap allocation. A statically stored derived object can be borrowed through a base reference. Use a public virtual destructor when deleting through a base, or protected nonvirtual destruction when ownership stays concrete. Avoid virtual dispatch in construction and destruction. A template can permit inlining but may duplicate code. Try CRTP only when shared static behavior warrants the extra coupling.

Default to the Rule of Zero. For a uniquely owned peripheral delete copying and define moving only if the hardware callback context remains valid. Replace a singleton with an explicit reference if test isolation matters. Use a typed enum for mutually exclusive states. Use const for read-only access, constexpr for constant evaluation and volatile for required observable accesses, never as a lock.

Test doubles must preserve error codes, units, deadlines and output validity. A fake that always succeeds hides lifecycle errors.

## Practice case

A sensor is fixed per board, but two display panels are detected at boot. Should both use virtual interfaces?

Separate the two binding times, show a direct or template sensor and a runtime panel option, avoid mandatory heap use and explain how to measure Flash.
