// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTPrimitiveArray_CombatGroup__, sub_1407A80A0: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroupEntry, FindEntry, entries, count, id, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatGroupEntry
{
    std::uint32_t unk00;  // 00
    std::uint32_t id;     // 04
};
static_assert(offsetof(CombatGroupEntry, id) == 0x04, "CombatGroupEntry::id");

class NiTPrimitiveArray_CombatGroup__
{
public:
    std::uint64_t unk00;                // 00
    CombatGroupEntry** entries;         // 08
    std::uint16_t unk10;                // 10
    std::uint16_t count;                // 12

    CombatGroupEntry* FindEntry(std::uint32_t a_id);
};
static_assert(offsetof(NiTPrimitiveArray_CombatGroup__, entries) == 0x08, "entries offset");
static_assert(offsetof(NiTPrimitiveArray_CombatGroup__, count) == 0x12, "count offset");
