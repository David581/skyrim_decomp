// Source exposure: mixed (the pinned image listing; the sources that the included header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCapsuleBV, Vecf39b40: from NiCapsuleBV_f39b40.h, labelled there
// Rotationf38860, Transformf38860, entry, rotate, translate, scale, a_vector: GUESS(low)
#pragma once

#include "NiCapsuleBV_f39b40.h"

// A rotation, row by row.
struct Rotationf38860
{
    // The turned vector.
    Vecf39b40 operator*(const Vecf39b40& a_vector) const
    {
        return Vecf39b40(
            entry[0][0] * a_vector.x + entry[0][1] * a_vector.y + entry[0][2] * a_vector.z,
            entry[1][0] * a_vector.x + entry[1][1] * a_vector.y + entry[1][2] * a_vector.z,
            entry[2][0] * a_vector.x + entry[2][1] * a_vector.y + entry[2][2] * a_vector.z);
    }

    float entry[3][3];  // 00
};

// The rotation, place and size of an object.
struct Transformf38860
{
    Rotationf38860 rotate;     // 00
    Vecf39b40      translate;  // 24
    float          scale;      // 30
};
static_assert(sizeof(Transformf38860) == 0x34, "Transformf38860 size");
