// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd020b0 Projection_d020b0::SetPerspective
// CI hash: 0xd020b0 ?SetPerspective@Projection_d020b0@@QEAAXMMMM@Z
// Adapted bodies: none.
#include "Projection_d020b0.h"

#include <cstring>

// Makes the matrix for a view that has a width and a height at the near distance.
void Projection_d020b0::SetPerspective(float a_width, float a_height, float a_near, float a_far)
{
    std::memset(m, 0, sizeof(m));
    m[0][0] = 2.0f * a_near / a_width;
    m[1][1] = 2.0f * a_near / a_height;
    m[2][2] = a_far / (a_far - a_near);
    m[2][3] = 1.0f;
    m[3][2] = a_near * a_far / (a_near - a_far);
}
