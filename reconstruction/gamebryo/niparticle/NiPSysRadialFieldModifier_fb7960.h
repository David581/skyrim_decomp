// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing only
// NiPSysRadialFieldModifier, NiPSysFieldModifier: EXE_RTTI
// unk08: GUESS(low)
// radialFactor: STANDIN GUESS(low); declared float because our byte match supports float; the unit for 0xfb7820 declares the member at this offset as an int
#pragma once

#include <cstdint>

class NiPSysFieldModifier
{
public:
    NiPSysFieldModifier(
        void*         a_name,
        void*         a_target,
        void*         a_owner,
        float         a_magnitudeA,
        bool          a_flagB,
        float         a_magnitudeC);
    virtual ~NiPSysFieldModifier();

    // 00 vtable
    std::uint64_t unk08[0x9];
};
static_assert(0x50 == sizeof(NiPSysFieldModifier), "field modifier base size");

class NiPSysRadialFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysRadialFieldModifier(
        void* a_name,
        void* a_target,
        void* a_owner,
        float a_magnitudeA,
        bool  a_flagB,
        float a_magnitudeC,
        float a_radialFactor);

    // 50: float, the type our byte match of this constructor supports. The unit for 0xfb7820
    // declares the member at this offset as an int; the two units differ.
    float radialFactor;
};
