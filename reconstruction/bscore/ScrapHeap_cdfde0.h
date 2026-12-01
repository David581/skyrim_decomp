// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// ScrapHeap, IsHeapOf: CRASHLOGGER_PDB(59818@2026.10.24)
// baseAddress, endAddress: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    bool IsHeapOf(std::uintptr_t a_addr) const;

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::uint64_t unk28;          // 28
    std::uint64_t unk30;          // 30
    std::uint64_t unk38;          // 38
    std::uint64_t unk40;          // 40
    std::uintptr_t baseAddress;   // 48
    std::uintptr_t endAddress;    // 50
};
static_assert(offsetof(ScrapHeap, baseAddress) == 0x48, "ScrapHeap::baseAddress offset");
static_assert(offsetof(ScrapHeap, endAddress) == 0x50, "ScrapHeap::endAddress offset");
