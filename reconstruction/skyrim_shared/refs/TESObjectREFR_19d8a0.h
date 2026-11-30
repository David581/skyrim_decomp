// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// TESBoundObject, Function2e49c0, Function19d8a0: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class TESBoundObject
{
public:
    std::uint8_t padding000[0x10];
    std::uint32_t formFlags;         // 10
    std::uint32_t formID;            // 14
    std::uint16_t inGameFormFlags;   // 18
    std::uint8_t formType;           // 1a
};

class TESObjectREFR
{
public:
    std::uint8_t padding000[0x40];
    TESBoundObject* objectReference;  // 40

    bool Function2e49c0();
    bool Function19d8a0();
};

