// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, race, IsGhost_1405D2520: CRASHLOGGER_PDB(59818@2026.10.24)
// Function673720, RaceData, flags, HasFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RaceData
{
    std::uint64_t unk00[0x21];
    std::uint32_t flags;
};
static_assert(offsetof(RaceData, flags) == 0x108, "RaceData::flags offset");

class Actor
{
public:
    bool Function673720();
    bool IsGhost_1405D2520();

    std::uint64_t unk00[0x3F];
    RaceData* race;
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
