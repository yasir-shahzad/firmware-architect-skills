---
name: fw-patterns
description: "Choose or simplify embedded strategies, adapters, factories, commands, observers, event queues, object pools and other design patterns."
---

# Design pattern selection

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Identify the actual source of change. Sketch the direct implementation first.
2. Compare one fitting pattern with the direct version. Count new types, owners, buffers, indirect calls and failure paths.
3. Define synchronous versus queued delivery, argument lifetime, ordering, cancellation, overflow and cleanup.
4. Exercise a missing receiver, reentrant callback, exhausted capacity and restart where applicable. Remove layers that provide no observable benefit.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Return a responsibility map, rejected pattern, sequence of calls, bounded resource policy and negative tests.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
