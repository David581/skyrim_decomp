// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2e64a0, Function616dc0, Function170940, g_Manager2e64a0, Manager2e64a0, ExtraDataList, extraList, a_flags, a_mask: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class TESObjectREFR;

class Manager2e64a0
{
public:
    bool Function616dc0(TESObjectREFR* a_ref, std::uint32_t a_flags);
};

extern Manager2e64a0* g_Manager2e64a0;

class ExtraDataList
{
public:
    bool Function170940(std::uint32_t a_mask);

    void* unk00[2];  // 00
};

class TESObjectREFR
{
public:
    bool Function2e64a0();

    std::uint8_t  unk00[0x70];  // 00
    ExtraDataList extraList;    // 70
};
