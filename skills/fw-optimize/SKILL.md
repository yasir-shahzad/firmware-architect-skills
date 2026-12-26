---
name: fw-optimize
description: "Measure and reduce firmware execution time, boot latency, energy, RAM, Flash or display bandwidth without changing required behavior."
---

# Performance and energy

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Define the metric, workload, tolerance and functional baseline. Record commit, board, clocks, flags, inputs and measurement method.
2. Rank bottlenecks using traces, map files, counters or current samples. Separate active CPU time from waiting.
3. Change one variable at a time. Quantify trade-offs in code size, stack, latency, accuracy and idle power.
4. Repeat identical cases including cold start and worst bursts. Check overflow, precision, boundary behavior and regression tests.
5. Report distributions and observed maxima without claiming a proven worst-case bound. Recommend reverting changes that fail acceptance.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Return before and after evidence, measurement uncertainty, trade-offs, behavioral checks and a rollback recommendation.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
