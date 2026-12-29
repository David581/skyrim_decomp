// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkConvexTranslateShape: GUESS(low) STANDIN; bhkConvexTranslateShape, spelled like its base BhkConvexShape
// ConvexTranslateShapeData_10aded0, ConvexTranslateShapeValues_10aded0, unk28, childShape, unk38, translation, GetShape, GetValues, g_vector19ba670, a_out: GUESS(low)
// BhkConvexShape, ConvexShapeData, ShapeValues: declared in the included BhkConvexShape_1083d00.h, labelled there
// hkVector4, CopyVector, hkpShape: declared in the included bhkRigidBody.h, labelled there
// Adapted bodies: none
#pragma once

#include "BhkConvexShape_1083d00.h"
#include "bhkRigidBody.h"

// The Havok shape: a convex shape moved by a translation.
struct ConvexTranslateShapeData_10aded0 : ConvexShapeData
{
    std::uint64_t unk28;        // 28
    hkpShape*     childShape;   // 30
    std::uint64_t unk38;        // 38
    hkVector4     translation;  // 40
};
static_assert(offsetof(ConvexTranslateShapeData_10aded0, childShape) == 0x30, "childShape offset");
static_assert(offsetof(ConvexTranslateShapeData_10aded0, translation) == 0x40, "translation offset");

// What the shape is rebuilt from: the values of a convex shape, the child and the translation.
struct ConvexTranslateShapeValues_10aded0 : ShapeValues
{
    hkpShape* childShape;   // 08
    hkVector4 translation;  // 10
};
static_assert(offsetof(ConvexTranslateShapeValues_10aded0, translation) == 0x10, "translation offset");

extern const hkVector4 g_vector19ba670;

class BhkConvexTranslateShape : public BhkConvexShape
{
public:
    const ConvexTranslateShapeData_10aded0* GetShape() const { return static_cast<const ConvexTranslateShapeData_10aded0*>(shape); }

    void GetValues(ConvexTranslateShapeValues_10aded0& a_out);  // compared: 0x10aded0
};
