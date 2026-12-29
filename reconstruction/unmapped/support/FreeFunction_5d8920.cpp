// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d8920 Function5d8920
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_5d8920.h"

#include <math.h>

// Writes the inverse of a_in to a_out, or zero when the determinant is near zero.
Matrix_5d8920& Function5d8920(const Matrix_5d8920& a_in, Matrix_5d8920& __restrict a_out)
{
    a_out.entry[0][0] = a_in.entry[1][1] * a_in.entry[2][2] - a_in.entry[1][2] * a_in.entry[2][1];
    a_out.entry[0][1] = a_in.entry[0][2] * a_in.entry[2][1] - a_in.entry[0][1] * a_in.entry[2][2];
    a_out.entry[0][2] = a_in.entry[0][1] * a_in.entry[1][2] - a_in.entry[0][2] * a_in.entry[1][1];
    a_out.entry[1][0] = a_in.entry[2][0] * a_in.entry[1][2] - a_in.entry[1][0] * a_in.entry[2][2];
    a_out.entry[1][1] = a_in.entry[0][0] * a_in.entry[2][2] - a_in.entry[2][0] * a_in.entry[0][2];
    a_out.entry[1][2] = a_in.entry[1][0] * a_in.entry[0][2] - a_in.entry[0][0] * a_in.entry[1][2];
    a_out.entry[2][0] = a_in.entry[1][0] * a_in.entry[2][1] - a_in.entry[2][0] * a_in.entry[1][1];
    a_out.entry[2][1] = a_in.entry[2][0] * a_in.entry[0][1] - a_in.entry[0][0] * a_in.entry[2][1];
    a_out.entry[2][2] = a_in.entry[0][0] * a_in.entry[1][1] - a_in.entry[1][0] * a_in.entry[0][1];

    const float determinant = a_out.entry[0][0] * a_in.entry[0][0] + a_out.entry[1][0] * a_in.entry[0][1] + a_out.entry[2][0] * a_in.entry[0][2];
    if (fabsf(determinant) > 0.000001F) {
        const float inverse = 1.0F / determinant;
        for (int row = 0; row < 3; ++row) {
            for (int column = 0; column < 3; ++column) {
                a_out.entry[row][column] *= inverse;
            }
        }
    } else {
        a_out.entry[0][0] = 0.0F;
        a_out.entry[0][1] = 0.0F;
        a_out.entry[1][0] = 0.0F;
        a_out.entry[1][1] = 0.0F;
        a_out.entry[2][0] = 0.0F;
        a_out.entry[2][1] = 0.0F;
        a_out.entry[0][2] = 0.0F;
        a_out.entry[1][2] = 0.0F;
        a_out.entry[2][2] = 0.0F;
    }
    return a_out;
}
