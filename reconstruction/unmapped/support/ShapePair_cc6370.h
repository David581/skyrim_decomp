// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ShapePair_cc6370: GUESS(low) STANDIN; declared without its members in FreeFunction_cc6370.h
// SupportShape_cc6280, GetSupport, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D: GUESS(low) STANDIN; only the used virtual function of the shapes is known
// secondInFirst, unk40, first, second, a_direction, a_out, opposite, localDirection, inFirst: GUESS(low)
// FindSupport_cc6280, Vertexcc6520: from FreeFunction_cc6370.h, labelled there
// hkVector4, hkTransform: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/SupportMath_1167ab0.h"
#include "FreeFunction_cc6370.h"

// A shape that knows its outermost point in a direction.
class SupportShape_cc6280
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void GetSupport(const hkVector4& a_direction, hkVector4& a_out) const;  // 0E
};

// Two shapes, and where the second one lies in the space of the first one.
struct ShapePair_cc6370
{
    hkTransform                secondInFirst;  // 00
    std::uint8_t               unk40[0x18];    // 40
    const SupportShape_cc6280* first;          // 58
    const SupportShape_cc6280* second;         // 60
};
static_assert(offsetof(ShapePair_cc6370, first) == 0x58, "ShapePair_cc6370::first offset");
