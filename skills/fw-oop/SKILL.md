---
name: fw-oop
description: "Choose classes, structs, functions, composition, inheritance, RAII, templates, callbacks or virtual dispatch in constrained firmware."
---

# Embedded C++ design

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. List each responsibility, invariant, resource owner, lifetime and required variation point. Keep independent calculations as functions and passive records as values.
2. Choose a class when methods must preserve an invariant. Prefer composed members for uses-a relationships. Require substitutability for inheritance.
3. Determine when the implementation is selected. Compare direct calls, compile-time injection, runtime interfaces and C callbacks using the guide.
4. Document construction order, readiness, copy/move policy and failure reporting. Avoid hardware access in global constructors.
5. Test two implementations against one behavioral contract. Compare linked sections and disassembly under identical target flags before claiming overhead.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Provide a per-component choice table with rejected options, a minimal interface, ownership and lifetime rules, and the tests or measurements that could change the decision.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
