// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// ExtraDataList::GetUniqueIDs: CRASHLOGGER_PDB(59818@2026.10.24)
// Function17e840, ExtraIDs171e90, baseID, uniqueID, a_uniqueID, a_baseID: GUESS(low); provisional names and shapes
// 0x171e90 ExtraDataList::GetUniqueIDs
#include "ExtraDataList_171e90.h"

void ExtraDataList::GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID)
{
    if (ExtraIDs171e90* extra = Function17e840(0x9F)) {
        *a_uniqueID = extra->uniqueID;
        *a_baseID = extra->baseID;
    } else {
        *a_uniqueID = 0;
        *a_baseID = 0;
    }
}
