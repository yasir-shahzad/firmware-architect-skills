# Peripheral drivers decision guide

For I2C distinguish 7-bit addresses from shifted API arguments. Check repeated starts, NACK stage, clock stretching and multi-master ownership. Retry only when duplicate effects are understood. For SPI check mode, word width and chip-select continuity. For UART bound frame length before indexing and specify resynchronization. For CAN document queue priority and bus-off handling.

For ADC inspect reference, sample time, calibration and saturation. For PWM track timer clock and update synchronization. For a display retain the draw buffer until flush completion and handle a missing completion. Verify SPI or RGB bandwidth with blanking and overhead. For Linux handle partial reads and device removal. Use the vendor driver contract for USB endpoint ownership and disconnect.

A timeout does not guarantee DMA has stopped. Fence reuse until cancellation is acknowledged. Tag submissions so an old completion cannot publish into a new request.

## Practice case

An I2C read times out and its completion arrives after the next request. Design a fix.

Require confirmed quiescence before buffer reuse, request identity, an invalid sample on error and a delayed-completion test.
