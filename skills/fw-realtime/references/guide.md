# Real-time execution decision guide

Use a mutex for ownership in task context, a notification for a wakeup, and a queue when payloads or multiple events must survive. Check whether notifications coalesce. A volatile flag cannot synchronize a multiword reading. Verify atomics are appropriate for the target and interrupt context.

For independent periodic tasks on a preemptive fixed-priority single core with no release jitter, iterate R = C + B + sum(ceil(R/Ti) * Ci) over higher priorities, starting at C+B. Include unmodeled interrupt and scheduler costs or declare the result incomplete. Stop on convergence or deadline violation. Do not apply blindly to multicore or self-suspending workloads.

For a stalled consumer reserve initial backlog plus peak arrivals during the stall. Confirm sustained drain exceeds input. Check FreeRTOS FromISR constraints, Zephyr workqueue blocking and ThreadX service context in the selected port.

## Practice case

A 1 kHz producer continues during a 12 ms logger stall. Is an eight-entry FIFO sufficient?

Show at least 12 arrivals for the stated interval, address boundaries and existing backlog, and verify catch-up throughput.
