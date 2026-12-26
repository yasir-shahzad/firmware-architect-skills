# Tool selection and evidence

Start with the repository's pinned toolchain and existing CI. Check executable versions and target support. Do not install packages, replace project files or write a board as a side effect of review.

| Task | Candidate tools | Evidence |
|---|---|---|
| Identify build | STM32CubeIDE, Keil, IAR, MPLAB X, ESP-IDF, PlatformIO, CMake, Make, Ninja, west | Board config, defines, optimization and linker script |
| Inspect binary | GNU or LLVM size, objdump, nm, readelf, vendor map viewer | Addresses, section sizes, symbols and generated instructions |
| Analyze source | GCC, Clang, clang-tidy, Cppcheck, PC-lint Plus, Coverity | Exact compiler flags, warnings, reviewed suppressions |
| Test components | Unity, Ceedling, CMock, GoogleTest, Catch2, Python | Deterministic fake clock and bus transcripts, expected and actual results |
| Simulate | QEMU or Renode when a suitable machine model exists | Supported peripherals and missing timing behavior |
| Debug on an authorized bench | GDB, OpenOCD, J-Link, ST-Link, logic analyzer | Reset cause, traces and timing disturbance from breakpoints |
| Build Linux image | Yocto, Buildroot, U-Boot | Machine definition, boot log, image and configuration provenance |
| Document changes | Git, Doxygen, Mermaid, PlantUML | Revision, dependency graph and interface contracts |

For STM32, NXP, Nordic, Renesas, TI, AVR, PIC and ESP variants, determine the exact core, ABI, pointer width, alignment, endianness, memory spaces and interrupt model first. Do not assume Cortex-M semantics on AVR, RISC-V, Cortex-A/R or x86. Check startup assembly and linker placement against the board. For Rust interoperability use explicit C ABI types, document ownership and keep panic handling within the language boundary.

## Standards routing

Check the approved project scope, edition, jurisdiction and licensed text before citing specific rules. Record applicability and deviations. These names are prompts for review.

- Coding guidelines include MISRA C, MISRA C++ and CERT C/C++.
- Medical projects may reference IEC 62304, ISO 14971, IEC 60601-1 and IEC 81001-5-1. Trace hazards through controls, implementation, tests and unresolved anomalies.
- Industrial projects may use IEC 61508 and IEC 62443. Automotive projects may use ISO 26262. Airborne software projects may use DO-178C. Confirm the actual assurance plan.
- A clean analyzer result cannot establish compliance. Preserve raw tool output, configurations, human decisions and target evidence.
