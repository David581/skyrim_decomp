// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpBoxMotion: EXE_RTTI
// QuadVector: from the included header, labelled there
// getInertiaWorld, changeBasis, InertiaMatrix_b693c0, column, unk10, unk50, Slot00 to Slot05, rotation, inverseInertia, a_inertia, a_rotation, g_smallest19ba540, zero: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/QuadVector_b48430.h"

extern const QuadVector g_smallest19ba540;  // external: 0x19ba540

// How hard an object is to turn, for every pair of axes.
struct InertiaMatrix_b693c0
{
    void changeBasis(const QuadVector* a_rotation);  // callee at 0xaab0f0

    QuadVector column[3];  // 00
};

// The motion of an object with a different inertia for each of its axes. Partial view.
class hkpBoxMotion
{
public:
    virtual void Slot00();                                                // 00
    virtual void Slot01();                                                // 01
    virtual void Slot02();                                                // 02
    virtual void Slot03();                                                // 03
    virtual void Slot04();                                                // 04
    virtual void Slot05();                                                // 05
    virtual void getInertiaWorld(InertiaMatrix_b693c0& a_inertia) const;  // 06, compared: 0xb693c0

    std::uint8_t unk10[0x10];     // 10
    QuadVector   rotation[3];     // 20
    std::uint8_t unk50[0x80];     // 50
    QuadVector   inverseInertia;  // D0
};
