// Source exposure: mixed (the pinned image listing; through hkVector4.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1123510 UnprojectDirection1123510
// CI hash: 0x1123510 ?UnprojectDirection1123510@@YAXAEBUhkVector4@@AEAU1@@Z
// Adapted bodies: none.
// kHalfPi, x, y, sum, diff, radius, phi, zSign, radiusSq, xyScale, dirX, dirY, dirZ: GUESS(low)
#include "FreeFunction_1123510.h"

#include <cmath>
#include <intrin.h>

// Maps a point on the unit square back onto a 3D unit sphere direction.
void UnprojectDirection1123510(const hkVector4& a_square, hkVector4& a_direction)
{
    constexpr float kHalfPi = 1.57079637f;

    const float x = a_square.quad[0] * 2.0f - 1.0f;
    const float y = a_square.quad[1] * 2.0f - 1.0f;
    const float sum = y + x;
    const float diff = y - x;

    float radius;
    float phi;
    float zSign;

    if (y >= 0.0f) {
        if (x >= 0.0f) {
            if (sum <= 1.0f) {
                zSign = 1.0f;
                radius = sum;
                phi = y / radius;
            } else {
                zSign = -1.0f;
                radius = 2.0f - sum;
                phi = (1.0f - x) / radius;
            }
        } else {
            if (diff <= 1.0f) {
                radius = diff;
                phi = 1.0f - (x / radius);
                zSign = 1.0f;
            } else {
                zSign = -1.0f;
                radius = 2.0f - diff;
                phi = ((1.0f - y) / radius) + 1.0f;
            }
        }
    } else {
        zSign = -1.0f;
        if (x < 0.0f) {
            if (sum >= -1.0f) {
                radius = -sum;
                phi = 2.0f - (y / radius);
                zSign = 1.0f;
            } else {
                radius = sum + 2.0f;
                phi = ((x + 1.0f) / radius) + 2.0f;
            }
        } else {
            if (diff >= -1.0f) {
                radius = -diff;
                zSign = 1.0f;
                phi = (x / radius) + 3.0f;
            } else {
                radius = diff + 2.0f;
                phi = ((y + 1.0f) / radius) + 3.0f;
            }
        }
    }

    if (radius == 0.0f) {
        phi = 0.0f;
    } else {
        phi *= kHalfPi;
    }

    const float radiusSq = radius * radius;
    const float xyScale = std::sqrt(2.0f - radiusSq) * radius;
    const float dirX = std::cos(phi) * xyScale;
    const float dirY = std::sin(phi) * xyScale;
    const float dirZ = (1.0f - radiusSq) * zSign;

    _mm_store_ps(a_direction.quad, _mm_setr_ps(dirX, dirY, dirZ, 0.0f));  // packs direction lanes into output vector
}
