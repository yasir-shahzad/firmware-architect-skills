---
name: fw-drivers
description: "Implement or review UART, I2C, SPI, CAN, USB, display, ADC, GPIO, timers, DMA or Linux device access with bounded recovery."
---

# Peripheral drivers

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Identify the exact device revision, bus owner, datasheet timing, errata, units and electrical assumptions. Mark unknown register values explicitly.
2. Specify init, submit, poll or completion, cancel and deinit contracts. Define busy, timeout, partial transfer and invalid states.
3. Choose polling, interrupt or DMA from transaction length and latency budget. Keep buffer ownership valid through completion or confirmed cancellation.
4. Separate transport status from data validity. Reject late completions and prevent stale reads after a failure.
5. Test a scripted fake bus, then specify target captures for timing, bus release, restart and error paths.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Produce a narrow API, transaction timeline, timeout and retry policy, fake-bus tests and a target verification checklist.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
