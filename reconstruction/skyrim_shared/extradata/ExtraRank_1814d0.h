// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ExtraRank, ExtraRank::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ~ExtraRank (virtual, vtable slot 0): GUESS(low)
// unk08: GUESS(low)
// rank: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraRank
{
public:
    ExtraRank(std::int32_t a_rank);
    virtual ~ExtraRank();                      // 00 vtable pointer

    std::uint64_t unk08;                       // 08
    std::int32_t  rank;                        // 10
};
static_assert(offsetof(ExtraRank, unk08) == 0x08, "ExtraRank::unk08 offset");
static_assert(offsetof(ExtraRank, rank) == 0x10, "ExtraRank::rank offset");
