// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSRelationship, GetFavorPointsValue: CRASHLOGGER_PDB(59818@2026.10.24)
// FavorPointsEntry, unk00, favorPoints, g_favorPointsTable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FavorPointsEntry
{
    std::uint64_t unk00;        // offset 00: unknown field
    std::uint32_t favorPoints;  // offset 08
};
static_assert(offsetof(FavorPointsEntry, favorPoints) == 0x08, "FavorPointsEntry::favorPoints offset");

extern FavorPointsEntry* g_favorPointsTable[];

class BGSRelationship
{
public:
    static std::uint32_t GetFavorPointsValue(std::int32_t a_index);
};
