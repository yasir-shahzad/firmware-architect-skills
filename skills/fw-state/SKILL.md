---
name: fw-state
description: "Convert nested application logic into finite or hierarchical state machines with guards, timeouts, recovery and explicit event ordering."
---

# State machines

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Extract observed states, inputs, timers, side effects and invariants from requirements and current behavior. Identify unspecified combinations.
2. Build a state by event table with guard, action, next state and timer ownership. Define ignored versus rejected events.
3. Choose a switch for small machines, a table for regular transitions or hierarchy for shared parent behavior.
4. Serialize transition execution. Define ordering for simultaneous timeout, cancellation and completion. Invalidate stale events on exit.
5. Test every reachable transition, unexpected events, repeated faults, timer wrap and reset during each persistent step.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Return a transition table, unresolved policy decisions, entry and exit actions, and replayable event traces with expected outcomes.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
