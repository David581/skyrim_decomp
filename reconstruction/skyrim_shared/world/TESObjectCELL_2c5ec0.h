// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESObjectCELL, GetLoadingTempData: CRASHLOGGER_PDB(59818@2026.10.24)
// loadingTempDataFlag: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint8_t loadingTempDataFlag;

class TESObjectCELL
{
public:
    static std::uint8_t GetLoadingTempData();
};
