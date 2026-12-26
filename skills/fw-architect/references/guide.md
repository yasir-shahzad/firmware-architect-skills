# Firmware architecture decision guide

Keep vendor startup, pin maps and clock configuration in the board layer. Drivers translate bus transactions into meaningful results. Application policy consumes results without knowing register addresses. Expose a narrow input port for a clock or a sensor when substituting hardware changes testing.

Use a cyclic executive if the longest blocking path plus interference fits every deadline. Consider an RTOS when independently blocking workloads need bounded response. On Linux, keep privileged device access narrow and version user-facing messages. Document which service restarts after a peer disappears.

For a mixed C/C++ build use an opaque C handle and explicit create/init/deinit semantics. Keep exceptions and C++ layouts inside the C++ boundary. Keep generated files reproducible.

## Practice case

Two board variants share a sensor but their UI calls different vendor HALs. Plan a migration.

Show one board binding per variant, a shared sample contract, UI isolation and a regression test using the same trace on both boards.
