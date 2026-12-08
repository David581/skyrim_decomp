// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSFootIkRaycastInterfaceDB, sub_1404E83D0: CRASHLOGGER_PDB(59818@2026.10.24)
// CachedRaycastData, unk00, unk2E, unk2F, unk30, unk31: GUESS(low); unknown fields named by their offsets
// cachedRaycastData, unk48, cachedRaycastCount: GUESS(low); the array pointer at 40 and its count at 50
#pragma once

#include <cstddef>
#include <cstdint>

struct CachedRaycastData
{
    std::uint8_t unk00[0x2E];
    std::uint8_t unk2E;
    std::uint8_t unk2F;
    std::uint8_t unk30;
    std::uint8_t unk31[0x7];
};
static_assert(sizeof(CachedRaycastData) == 0x38, "CachedRaycastData size");
static_assert(offsetof(CachedRaycastData, unk2E) == 0x2E, "CachedRaycastData::unk2E offset");
static_assert(offsetof(CachedRaycastData, unk30) == 0x30, "CachedRaycastData::unk30 offset");

class BGSFootIkRaycastInterfaceDB
{
public:
    void sub_1404E83D0();

    std::uint8_t unk00[0x40];
    CachedRaycastData* cachedRaycastData;
    std::uint64_t unk48;
    std::uint32_t cachedRaycastCount;
};
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, cachedRaycastData) == 0x40, "cachedRaycastData offset");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, cachedRaycastCount) == 0x50, "cachedRaycastCount offset");
