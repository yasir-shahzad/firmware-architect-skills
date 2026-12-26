# Performance and energy decision guide

Start with algorithm and transfer volume before instruction tuning. For fixed point define range, scale, widening, rounding and saturation. Compare against a high precision reference at boundaries. Inspect optimized output before adding inline hints or lookup tables.

Framebuffer bytes equal stride times height times buffer count. Payload bandwidth equals bytes transferred per refresh times refresh rate. Include protocol overhead, blanking where relevant, bus contention and cache operations. A dirty region saves bandwidth only when the controller permits partial writes.

Energy per operation is the integral of voltage times current over time. Include wakeup, clock stabilization, retransmissions and sleep leakage. Compare identical work over the same interval.

## Practice case

An 800 by 480 RGB565 display uses two tightly packed buffers and full updates at 30 Hz. Estimate memory and traffic.

Calculate 1,536,000 buffer bytes and 23,040,000 payload bytes per second for one transmitted frame per refresh. Identify overhead and measurement needs.
