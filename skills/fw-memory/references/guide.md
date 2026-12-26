# Memory and storage decision guide

For a conventional copied image, initialized data uses both Flash load space and runtime RAM. Zero-initialized storage usually costs RAM only. Include linker gaps, vectors, retained sections, update slots and stacks. Check the actual program headers before using simple sums.

Inspect with the matching toolchain's size -A, nm -S --size-sort, readelf -l and linker map. Compiler stack-usage records are per function. Add call-chain and interrupt costs and flag missing assembly or recursion. A high-water mark covers exercised paths only.

A packed struct can cause misaligned access. Decode wire fields explicitly. For noncoherent DMA, use platform ownership and cache APIs, align buffers to the required granularity and avoid sharing cache lines. For storage, count erase cycles including retries and metadata writes. Keep the last committed generation until the new record verifies.

## Practice case

A map shows 12 KiB data, 20 KiB bss including an 8 KiB arena, and 4 KiB task stacks allocated from that arena. Compute known RAM.

Report 32 KiB accounted RAM, avoid adding the arena or task stacks again, and name missing reserves.
