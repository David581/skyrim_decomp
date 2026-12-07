// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing only
// NiPSysRadialFieldModifier, NiPSysFieldModifier: EXE_RTTI
// unk08: GUESS(low)
// radialFactor: STANDIN GUESS(low); the offset 0x50 word, read here as a float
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

    // 50: stand-in; the unit for 0xfb7820 saves this word as an int, while this constructor clamps
    // it to [0, 1] as a float. Which reading is right is open.
    float radialFactor;
};
