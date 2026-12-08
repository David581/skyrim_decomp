// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// ExtraDataList::GetUniqueIDs: CRASHLOGGER_PDB(59818@2026.10.24)
// Function17e840, ExtraIDs171e90, baseID, uniqueID, a_uniqueID, a_baseID: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

struct ExtraIDs171e90
{
    void*          unk00[2];  // 00
    std::uint32_t  baseID;    // 10
    std::uint16_t  uniqueID;  // 14
};

class ExtraDataList
{
public:
    ExtraIDs171e90* Function17e840(std::uint32_t a_type);
    void            GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID);
};
