---
name: fw-architect
description: "Plan or refactor firmware layers, ownership, C/C++ boundaries, HAL, BSP, embedded Linux services or bare-metal versus RTOS architecture."
---

# Firmware architecture

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Trace one input through acquisition, policy, persistence and outputs. Mark the caller, owner, execution context and lifetime at each boundary.
2. Separate board setup, device access, services and application policy. Identify cycles, global mutable state and direct register access outside its owner.
3. Compare a minimal local fix with an interface extraction. Choose the smallest design meeting deadlines, portability and test requirements.
4. Specify startup, partial initialization failure, shutdown and restart order. Define version and error contracts at process or binary boundaries.
5. Migrate one vertical slice at a time behind characterization tests. Define a rollback checkpoint for each step.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Return a module dependency sketch, ownership table, timing assumptions, integration order and migration tests.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
