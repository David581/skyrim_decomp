// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysAirFieldAirFrictionCtlr, Functionfa4470, unk58: GUESS(low)
// NiPSysAirFieldAirFrictionData, unk78: GUESS(low)
// s_airFrictionLimit: GUESS(low)
#pragma once

#include <cstdint>

struct NiPSysAirFieldAirFrictionData
{
    std::uint8_t unk00[0x78];  // 00
    float        unk78;        // 78
};
static_assert(sizeof(NiPSysAirFieldAirFrictionData) == 0x7C, "NiPSysAirFieldAirFrictionData size");

class NiPSysAirFieldAirFrictionCtlr
{
public:
    void Functionfa4470(float a_value);  // 0xfa4470

    std::uint8_t                         unk00[0x58];  // 00
    NiPSysAirFieldAirFrictionData*       unk58;        // 58
};
