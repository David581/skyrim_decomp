// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; member names as labelled below.
// BSQueuedResourceCollectionBase: EXE_RTTI
// pendingCount, needNotifyFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfc8500, unk00, unk08, state0C, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSQueuedResourceCollectionBase
{
public:
    std::uint64_t unk00;          // 00
    std::uint32_t unk08;          // 08
    // volatile: this unit changes the state word with an interlocked compare-exchange.
    volatile long state0C;        // 0C
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::uint64_t unk28;          // 28
    std::uint64_t unk30;          // 30
    std::uint64_t unk38;          // 38
    std::uint64_t unk40;          // 40
    std::uint64_t unk48;          // 48
    std::uint32_t pendingCount;   // 50
    bool          needNotifyFlag; // 54

    void Functionfc8500();
};
static_assert(offsetof(BSQueuedResourceCollectionBase, state0C) == 0x0C, "state0C offset");
static_assert(offsetof(BSQueuedResourceCollectionBase, pendingCount) == 0x50, "pendingCount offset");
static_assert(offsetof(BSQueuedResourceCollectionBase, needNotifyFlag) == 0x54, "needNotifyFlag offset");
