// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0xede960 NiMatrix3::OrthonormalizeColumns
// CI hash: 0xede960 ?OrthonormalizeColumns@NiMatrix3@@QEAA_NXZ
// length, scale, overlap: GUESS(low)
// Adapted bodies: none
#include "NiMatrix3_ede960.h"

#include <cmath>

// Makes the columns unit vectors at right angles to each other, keeping the direction of the first.
// False when a column has almost no length; the columns after it are then left unfinished.
bool NiMatrix3::OrthonormalizeColumns()
{
    float length = std::sqrt(entry[0][0] * entry[0][0] + entry[1][0] * entry[1][0] + entry[2][0] * entry[2][0]);
    if (length < kShortestColumn) {
        return false;
    }
    float scale = 1.0f / length;
    entry[0][0] *= scale;
    entry[1][0] *= scale;
    entry[2][0] *= scale;

    // Take the part along the first column out of the second.
    float overlap = entry[0][0] * entry[0][1] + entry[1][0] * entry[1][1] + entry[2][0] * entry[2][1];
    entry[0][1] -= overlap * entry[0][0];
    entry[1][1] -= overlap * entry[1][0];
    entry[2][1] -= overlap * entry[2][0];
    length = std::sqrt(entry[0][1] * entry[0][1] + entry[1][1] * entry[1][1] + entry[2][1] * entry[2][1]);
    if (length < kShortestColumn) {
        return false;
    }
    scale = 1.0f / length;
    entry[0][1] *= scale;
    entry[1][1] *= scale;
    entry[2][1] *= scale;

    // Take the parts along the first two columns out of the third.
    overlap = entry[0][0] * entry[0][2] + entry[1][0] * entry[1][2] + entry[2][0] * entry[2][2];
    entry[0][2] -= overlap * entry[0][0];
    entry[1][2] -= overlap * entry[1][0];
    entry[2][2] -= overlap * entry[2][0];
    overlap = entry[0][1] * entry[0][2] + entry[1][1] * entry[1][2] + entry[2][1] * entry[2][2];
    entry[0][2] -= overlap * entry[0][1];
    entry[1][2] -= overlap * entry[1][1];
    entry[2][2] -= overlap * entry[2][1];
    length = std::sqrt(entry[0][2] * entry[0][2] + entry[1][2] * entry[1][2] + entry[2][2] * entry[2][2]);
    if (length < kShortestColumn) {
        return false;
    }
    scale = 1.0f / length;
    entry[0][2] *= scale;
    entry[1][2] *= scale;
    entry[2][2] *= scale;
    return true;
}
