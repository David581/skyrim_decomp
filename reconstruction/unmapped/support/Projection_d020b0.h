// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Projection_d020b0, SetPerspective, a_width, a_height, a_near, a_far, m: GUESS(low); the class that owns the function is unknown
#pragma once

// A matrix that maps the space in front of a camera onto the screen.
class Projection_d020b0
{
public:
    void SetPerspective(float a_width, float a_height, float a_near, float a_far);  // compared: 0xd020b0

    float m[4][4];  // 00
};
static_assert(sizeof(Projection_d020b0) == 0x40, "Projection_d020b0 size");
