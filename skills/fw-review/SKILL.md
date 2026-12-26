---
name: fw-review
description: "Review firmware diffs or repositories, prioritize correctness issues and plan unit, integration, HIL, regression and traceability tests."
---

# Review and verification

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Identify the revision, change scope, requirements, target and build configuration. Read callers and tests as well as changed code.
2. Trace normal and failure paths for arithmetic, bounds, lifetime, shared data, timeouts, reset and persistent state.
3. Reproduce findings with a minimal host case or identify a concrete triggering sequence. Inspect compiler diagnostics and existing analysis reports.
4. Check maintainability in the changed code. Look for one formula, limit or register sequence copied to several places, and for if/switch chains that grow with each device or mode. Report a divergent copy as a defect when it gives a wrong result, otherwise as a suggestion.
5. Rank by consequence and likelihood. Separate confirmed defects, conditional risks and style suggestions. Give precise source locations.
6. Map changed behavior to regression cases and identify which require target evidence. Report missing tools and skipped checks.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Lead with findings ordered by impact. For each give location, trigger, consequence, correction and verification. End with coverage gaps even if no defects were found.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
