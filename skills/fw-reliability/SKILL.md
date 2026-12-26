---
name: fw-reliability
description: "Plan fault containment, stale-data detection, watchdogs, diagnostics, power interruption, boot and update recovery, and safety traceability."
---

# Reliability and recovery

Work from the user's concrete request. Inspect project instructions, build files, target, compiler flags, relevant implementation and tests first. Preserve the current language, generated-code boundaries and public behavior unless a change is requested. When no source is available, give a conditional design and label assumptions.

## Procedure

1. Trace each fault from cause to detection, affected output, containment, recovery authority and logged evidence. Use documented requirements for limits.
2. Separate transport success from valid, plausible and fresh measurements. Record source, sequence, acquisition time and age.
3. Define progress-based watchdog checks for critical workers. Include startup, planned sleep, blocked workers and restart loops.
4. Walk through power loss at each persistent write or update phase. Use established platform verification and recovery APIs.
5. Map each mitigation to tests on a simulator or isolated bench. Escalate unverified safety assumptions and unresolved hazards.

Consult [Decision guide](references/guide.md) for trade-offs and edge cases. For an implementation request, make a focused patch and add a regression test. For a review or plan, leave files unchanged. Use the existing build and test commands after inspecting them. Keep host observations separate from target measurements. Do not flash hardware, actuate equipment, deploy software or modify credentials as part of analysis.

## Deliver

Return a fault matrix with requirement IDs, detection latency, response, reset policy, evidence, residual risks and open decisions.

State what ran, what failed, and what still requires a target or requirements decision. Trace safety-related changes to approved requirements and flag missing ones. Never infer certification or safe operating thresholds from examples.
