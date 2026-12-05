// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// NiPSysRadialFieldModifier, NiPSysFieldModifier: EXE_RTTI
// unk08, magnitudeA, flagB, magnitudeC, radialFactor: GUESS(low)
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

    // 50: the merged unit for 0xfb7820 names this word radialType and saves it as an int; its
    // 4 byte write cannot tell int from float. Here the constructor clamps it to [0, 1] with float
    // compares, so it is modelled as a float. Which reading is right is open.
    float radialFactor;
};
