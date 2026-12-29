// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// QuadVector, QuadTransform: from the included header, labelled there
// SetCentreOfMassLocal, MotionState_c02910, RotateVector, MoveCentreOfMass, a_vector, transform, centreOfMass0, centreOfMass1, rotation, centreOfMassLocal, a_centre, a_state, a_rotated, a_transform, centre, difference, shift, g_xyzMask19bb0f0: GUESS(low)
#pragma once

#include "bshavok/QuadVector_b48430.h"

extern const QuadVector g_xyzMask19bb0f0;  // external: 0x19bb0f0

// Where an object is now and where it moves to. The transform comes first.
struct MotionState_c02910
{
    // Moves both places of the centre of mass by the same vector.
    void MoveCentreOfMass(const QuadVector& a_vector)
    {
        centreOfMass0.Add(a_vector);
        centreOfMass1.Add(a_vector);
    }

    QuadTransform transform;          // 00
    QuadVector    centreOfMass0;      // 40
    QuadVector    centreOfMass1;      // 50
    QuadVector    rotation[2];        // 60
    QuadVector    centreOfMassLocal;  // 80
};

// Turns a vector by the axes of a transform.
void RotateVector(QuadVector& a_rotated, const QuadTransform& a_transform, const QuadVector& a_vector);  // callee at 0xaa7180

// Gives an object another centre of mass and keeps the object where it is.
void SetCentreOfMassLocal(const QuadVector& a_centre, MotionState_c02910& a_state);  // compared: 0xc02910
