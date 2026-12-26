# Review and verification decision guide

For C and C++ inspect signed overflow, narrowing, promotion before shifts, alignment, object lifetime and aliasing. Check nullable inputs, output validity on failure, cleanup after partial initialization and lengths before copying. Follow callback contexts through shutdown.

Use host fakes for clocks, buses and storage. Add boundary and error cases, then integration and hardware traces for DMA, interrupt ordering, watchdogs and reset timing. Pair each injected fault with an observable expected outcome. Coverage indicates execution, not correctness.

Apply project-selected MISRA or CERT rules only with version and evidence. Record deviations separately. Avoid proposing a rewrite for a local defect.

## Practice case

A uint16_t length is narrowed to uint8_t before a capacity check, then the original length is copied. Review the change.

Show a concrete failing case such as 256 bytes into a 32-byte destination, check full width before copy, and test 31, 32, 33 and 256.
