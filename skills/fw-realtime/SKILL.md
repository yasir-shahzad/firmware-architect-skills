---
name: fw-realtime
description: "Analyze RTOS tasks, interrupt latency, deadlines, scheduling, synchronization, queues and bare-metal timing."
---

# Real-time execution

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Map interrupts, tasks, timers and callbacks. Record priorities with their numbering convention, periods, deadlines, blocking, jitter and stack budgets.
2. Find shared state and lock order. Check ISR-callable APIs and priority limits for the exact kernel port.
3. Bound bursts, queue depth, service latency and critical sections. Analyze interference and starvation under the actual scheduling policy.
4. Move lengthy ISR work to a bounded consumer. Specify what happens on missed deadlines and queue overflow.
5. Plan traces covering nested interrupts, priority inversion, saturation and timer wrap.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Return a task and interrupt table, lock and queue ownership, timing calculations with assumptions, and a stress trace plan.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
