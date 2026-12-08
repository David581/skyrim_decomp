// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSPathingSearchParameters, BSPathingSearchParameters::BSPathingSearchParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// kPreferredCostFactor, kTangentSmoothingFactor, kDefaultRetryCount: GUESS(low); globals the constructor reads
// fPreferredCostFactor, fTangentSmoothingFactor, uiRetryCount, uiFlags: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float kPreferredCostFactor;
extern const float kTangentSmoothingFactor;
extern const std::uint16_t kDefaultRetryCount;

class BSPathingSearchParameters
{
public:
    BSPathingSearchParameters();

    float         fPreferredCostFactor;      // 00
    float         fTangentSmoothingFactor;   // 04
    std::uint16_t uiRetryCount;              // 08
    std::uint16_t uiFlags;                   // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0x0C, "BSPathingSearchParameters size");
static_assert(offsetof(BSPathingSearchParameters, fPreferredCostFactor) == 0x00, "fPreferredCostFactor offset");
static_assert(offsetof(BSPathingSearchParameters, fTangentSmoothingFactor) == 0x04, "fTangentSmoothingFactor offset");
static_assert(offsetof(BSPathingSearchParameters, uiRetryCount) == 0x08, "uiRetryCount offset");
static_assert(offsetof(BSPathingSearchParameters, uiFlags) == 0x0A, "uiFlags offset");
