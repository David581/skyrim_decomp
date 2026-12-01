// Source exposure: mixed (pinned image listing; CrashLogger PDB layout).
// Code origin: original, from the pinned image listing; the offset of the flag is also in the CrashLogger PDB layout.
// BSQueuedResourceCollectionBase, BSQueuedResourceCollectionBase::Functionfc7ef0: GUESS(low)
// queueState: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSQueuedResourceCollectionBase
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28

    volatile long queueState;  // 30

    std::int32_t Functionfc7ef0();
};
static_assert(offsetof(BSQueuedResourceCollectionBase, queueState) == 0x30, "queueState offset");
