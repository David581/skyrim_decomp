// Source exposure: mixed (pinned image listing; CrashLogger PDB names; fo4-pdb layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSAIWorldLocationRefRadius, BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// RefRadiusData, limits: GUESS(low)
// hRef, fRadius, fHeight, fAngleTolerance, bPreferSoftPathing: SYMBOLS(fo4-pdb)
// unk19: GUESS(low)
#pragma once

#include <cstdint>

// Reference handle and three radius-type values, all zeroed by the constructor.
struct RefRadiusData
{
    RefRadiusData() :
        hRef(0),
        fRadius(0.0f),
        fHeight(0.0f),
        fAngleTolerance(0.0f)
    {
    }

    std::uint32_t hRef;             // 00
    float         fRadius;          // 04
    float         fHeight;          // 08
    float         fAngleTolerance;  // 0c
};
static_assert(sizeof(RefRadiusData) == 0x10, "RefRadiusData size");

class BGSAIWorldLocationRefRadius
{
public:
    BGSAIWorldLocationRefRadius();
    virtual ~BGSAIWorldLocationRefRadius();

    RefRadiusData limits;              // 08
    bool          bPreferSoftPathing;  // 18
    std::uint8_t  unk19[3];            // 19
};
