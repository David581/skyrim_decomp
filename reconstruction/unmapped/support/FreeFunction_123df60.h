// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function123df60, Point123df60, Point123df60::GetQuadrant, x, y, a_left, a_right, right, below, quadrant, mirrored, leftQuadrant, rightQuadrant: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point123df60
{
    // Numbers the quarters of the plane 0 to 3, starting where both parts are positive and going round.
    std::int32_t GetQuadrant() const
    {
        const bool right = x >= 0.0f;
        // NOTE: original tests for "not at or above zero", so a value that cannot be ordered counts as below.
        const bool below = !(y >= 0.0f);
        std::int32_t quadrant = 0;
        if (below) {
            quadrant = 3;
        }
        // The other side of the vertical axis has the neighbouring number: 1 beside 0, 2 beside 3.
        std::int32_t mirrored = quadrant ^ 1;
        if (right) {
            mirrored = quadrant;
        }
        return mirrored;
    }

    float x;  // 00
    float y;  // 04
};

bool Function123df60(const Point123df60* a_left, const Point123df60* a_right);
