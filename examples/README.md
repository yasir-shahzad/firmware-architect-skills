# Host examples

Run `python3 scripts/check.py` from the repository root on Linux with Python 3.9+, GCC and G++. No third-party Python packages are needed. Keep assertions enabled. The checker builds temporary executables only.

- **dispatch.cpp** combines a plain sample record, a constexpr freshness calculation, a template-selected sensor, borrowed runtime panel implementations and a class enforcing initialization order. If there is only one panel, compare a direct member call. The sensor is a fake. Production designs need acquisition status and an actual acquisition timestamp.
- **transfer.c** models a bus with one outstanding operation. Poll the timeout before handling completion if expiry must win. A timeout requests cancellation. Only the transport's confirmed stop permits reuse. Integrators must define how to escalate a missing stop, drain events, and synchronize interrupt delivery. The example has no real ISR, DMA or peripheral access.

To compare code size build the same application twice with identical target and linker options. Run `python3 scripts/sections.py before.elf after.elf --size arm-none-eabi-size` using GNU size. Section deltas exclude unreported runtime allocations. Verify linker placement separately.
