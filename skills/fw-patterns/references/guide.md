# Design pattern selection decision guide

| Problem | Option | Failure to consider |
|---|---|---|
| Vendor units differ | Adapter | Loss of precision or incompatible status |
| Multiple algorithms | Strategy | Switching while state is active |
| Hardware selected at boot | Factory over fixed instances | Unsupported ID |
| Several listeners | Observer | Listener removed during notification |
| Independent asynchronous listeners | Publish/subscribe | Slow subscriber blocks others |
| Serialize commands | Command queue | Stale command after restart |
| One owner for a peripheral | Active object | Priority inversion through queue |
| Many small events | Ring buffer | Ambiguous full and empty |
| Bounded reusable messages | Object pool | Leaked slot on cancellation |
| Complex subsystem API | Facade | Hidden blocking calls |
| Peer coordination | Mediator | Central component accumulates policy |

For two fixed consumers, direct calls may be clearer. Copy small event values into queues. For large payloads identify exactly who releases a slot when the consumer times out.

## Practice case

The UI needs the latest reading and the logger needs every reading. Should they share one queue?

Separate latest-value delivery from ordered logging, calculate queue demand from burst and stall assumptions and make loss observable.
