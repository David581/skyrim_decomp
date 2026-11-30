// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// TESForm: GUESS(low) STANDIN; only the flag fields used here
#pragma once
#include <cstdint>

class TESObjectREFR
{
public:
    std::uint8_t padding000[0x10];
    std::uint32_t formFlags;        // 0x10
    std::uint32_t formID;           // 0x14
    std::uint16_t formGameFlags;    // 0x18
    std::uint8_t padding01A[0x6];

    bool GetTemporarilyPersistent() const;
};
