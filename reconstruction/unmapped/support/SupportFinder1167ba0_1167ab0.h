// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SupportShape1167ab0, GetSupport, Slot00, a_out, opposite, localDirection, onSecond, inFirst: GUESS(low) STANDIN; only the used virtual function of the shapes is known
// SupportFinder1167ba0, SupportPoint1167ba0: from SupportFinder1167ba0.h, labelled there
#pragma once

#include "../../bshavok/SupportMath_1167ab0.h"
#include "SupportFinder1167ba0.h"

// A shape that knows its outermost point in a direction.
class SupportShape1167ab0
{
public:
    virtual void Slot00();
    virtual void GetSupport(const hkVector4& a_direction, hkVector4& a_out) const;  // 01
};
