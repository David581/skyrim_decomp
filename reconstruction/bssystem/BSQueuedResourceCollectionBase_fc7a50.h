// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// BSQueuedResourceCollectionBase: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfc7a50, state: GUESS(low); the integer return type is a hypothesis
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
    std::uint32_t state;  // 30

    bool Functionfc7a50() const;  // 0xfc7a50
};
static_assert(offsetof(BSQueuedResourceCollectionBase, state) == 0x30, "state offset");
