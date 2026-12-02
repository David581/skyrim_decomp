// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3a4e30 BGSRelationship::GetRelationshipLevelValue
// CI hash: 0x3a4e30 ?GetRelationshipLevelValue@BGSRelationship@@SAHPEAVTESNPC@@0@Z
// Adapted bodies: none
#include "TESNPC_3a4e30.h"

// Owner is BGSRelationship rather than TESNPC: CrashLogger PDB names this
// BGSRelationship::GetRelationshipLevelValue and it reads offset 0x38 of the
// BGSRelationship returned by GetRelationship.
// Returns the numeric relationship level value between two NPCs, defaulting to
// the acquaintance setting (index 4) if no relationship record exists.
std::int32_t BGSRelationship::GetRelationshipLevelValue(TESNPC* a_npc1, TESNPC* a_npc2) {
    std::int32_t defaultValue = s_levelSettings[4]->value;
    BGSRelationship* relationship = GetRelationship(a_npc1, a_npc2);
    if (relationship != nullptr) {
        return s_levelSettings[relationship->level]->value;
    }
    return defaultValue;
}
