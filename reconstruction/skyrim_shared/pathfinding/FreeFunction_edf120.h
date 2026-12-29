// Source exposure: mixed (the pinned image listing; the included gamebryo/nimain/NiTransform_3508d0.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// InverseRotatePoints_edf120: GUESS(low)
// pointCount, rotation, in, out: GUESS(low); parameters
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// NiMatrix3, entry: from gamebryo/nimain/NiTransform_3508d0.h, labelled there
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"

// Turns each of the pointCount points of in with the transposed rotation and stores the results in out,
// which must not be the same array as in.
void InverseRotatePoints_edf120(const NiMatrix3& rotation, unsigned int pointCount, const NiPoint3* in, NiPoint3* out);  // compared: 0xedf120
