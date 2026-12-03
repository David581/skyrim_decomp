// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3a4f10 BGSRelationship::GetFavorPointsValue
// CI hash: 0x3a4f10 ?GetFavorPointsValue@BGSRelationship@@SAIH@Z
// Adapted bodies: none
#include "BGSRelationship_3a4f10.h"

// Returns the favor points stored in the table entry at a_index, or 0 when the slot is empty.
std::uint32_t BGSRelationship::GetFavorPointsValue(std::int32_t a_index)
{
    FavorPointsEntry* entry = g_favorPointsTable[a_index];
    if (entry != nullptr) {
        return entry->favorPoints;
    }
    return 0;
}
