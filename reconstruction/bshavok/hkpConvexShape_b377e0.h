// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpConvexShape: EXE_RTTI
// QuadVector, QuadTransform: from the included header, labelled there
// getCentre, getAabb, Aabb_b377e0, min, max, bounds, a_centre, a_transform, a_tolerance, a_bounds, g_identity325a850, g_half19ba490, Slot00 to Slot10: GUESS(low)
#pragma once

#include "bshavok/QuadVector_b48430.h"

extern const QuadTransform g_identity325a850;  // external: 0x325a850
extern const QuadVector    g_half19ba490;      // external: 0x19ba490

// A box along the axes.
struct Aabb_b377e0
{
    QuadVector min;  // 00
    QuadVector max;  // 10
};

// A shape without hollows. Partial view.
class hkpConvexShape
{
public:
    virtual void Slot00();                                                                                       // 00
    virtual void Slot01();                                                                                       // 01
    virtual void Slot02();                                                                                       // 02
    virtual void Slot03();                                                                                       // 03
    virtual void Slot04();                                                                                       // 04
    virtual void Slot05();                                                                                       // 05
    virtual void Slot06();                                                                                       // 06
    virtual void getAabb(const QuadTransform& a_transform, float a_tolerance, Aabb_b377e0& a_bounds) const = 0;  // 07
    virtual void Slot08();                                                                                       // 08
    virtual void Slot09();                                                                                       // 09
    virtual void Slot0A();                                                                                       // 0A
    virtual void Slot0B();                                                                                       // 0B
    virtual void Slot0C();                                                                                       // 0C
    virtual void Slot0D();                                                                                       // 0D
    virtual void Slot0E();                                                                                       // 0E
    virtual void Slot0F();                                                                                       // 0F
    virtual void Slot10();                                                                                       // 10
    virtual void getCentre(QuadVector& a_centre) const;                                                          // 11, compared: 0xb377e0
};
