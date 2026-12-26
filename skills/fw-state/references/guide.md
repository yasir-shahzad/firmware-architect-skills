# State machines decision guide

Keep state transitions pure when feasible. Return requested effects for a separate executor. Treat asynchronous actions as requests with later success or failure events. Use operation IDs to reject completions from earlier runs. Prevent event handlers from recursively dispatching.

For modular unsigned clocks compute elapsed time by unsigned subtraction with a documented maximum interval and polling gap. Make the equality boundary explicit. Persist only validated checkpoints with version and integrity information. Do not infer permission to resume from a saved active flag.

For safety-related logic use approved priorities and recovery rules. A demonstration idle state is not evidence of a safe condition.

## Practice case

A display transfer completes after Cancel and a new Start. Model the transitions.

Track a generation per transfer, explicitly handle stale Done and specify when the old buffer is released.
