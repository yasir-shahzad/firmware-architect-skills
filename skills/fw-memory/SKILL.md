---
name: fw-memory
description: "Analyze linker maps, RAM, Flash, task stacks, heaps, DMA buffers, cache coherency and persistent storage endurance."
---

# Memory and storage

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Collect the linker script, map, ELF, memory banks, startup copy/zero tables and allocator settings. Establish usable regions after boot and reserved areas.
2. Account for load and execution addresses separately. Identify nested reservations so heap-backed stacks and pools are counted once.
3. Trace worst call chains, interrupt nesting, recursion, indirect calls and large automatic objects. Compare static estimates with observed watermarks.
4. Audit buffer bounds, ownership transfer, alignment, DMA reachability and cache maintenance against the exact target.
5. Exercise allocation exhaustion, maximum frames and partial persistent writes. Report uncertainty separately for each region.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Deliver a bank-by-bank budget with measured versus reserved bytes, top contributors, lifetime risks, headroom and recovery tests.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
