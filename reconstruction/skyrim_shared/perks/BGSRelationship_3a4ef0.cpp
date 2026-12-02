// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x3a4ef0 BGSRelationship::GetRelationshipValue
// CI hash: 0x3a4ef0 ?GetRelationshipValue@BGSRelationship@@SAIH@Z
// Adapted bodies: none
#include "BGSRelationship_3a4ef0.h"

// Returns the value field of the table entry selected by a_index. Owner: the
// CrashLogger name is BGSRelationship::GetRelationshipValue, and the function takes
// no object, so it is a static member of the file's class.
std::uint32_t BGSRelationship::GetRelationshipValue(std::int32_t a_index)
{
    return g_relationshipEntries[a_index]->value;
}
