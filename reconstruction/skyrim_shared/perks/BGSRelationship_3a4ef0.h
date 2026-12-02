// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// BGSRelationship, GetRelationshipValue: CRASHLOGGER_PDB(59818@2026.10.24)
// RelationshipEntry, unk00, value: GUESS(low)
// g_relationshipEntries: GUESS(low); global table of entry pointers, indexed by the argument
#pragma once

#include <cstddef>
#include <cstdint>

struct RelationshipEntry
{
    std::uint64_t unk00;  // 00, unknown
    std::uint32_t value;  // 08
};
static_assert(offsetof(RelationshipEntry, value) == 0x08, "RelationshipEntry::value offset");

extern RelationshipEntry* g_relationshipEntries[];

class BGSRelationship
{
public:
    static std::uint32_t GetRelationshipValue(std::int32_t a_index);
};
