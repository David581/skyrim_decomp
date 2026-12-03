// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4da740 Function_4da740::Function4da740
// CI hash: 0x4da740 ?Function4da740@Function_4da740@@QEAAXPEAUPos_4da740@@MPEAX@Z
// Adapted bodies: none
#include "Function_4da740.h"

// Builds a box around a position and queries it when the position is valid (guess).
void Function_4da740::Function4da740(Pos_4da740* a_pos, float a_radius, void* a_out)
{
    void* val = a_out;
    Vec3_4da740 minPos;
    minPos.x = a_pos->x - a_radius;
    minPos.y = a_pos->y - a_radius;
    minPos.z = g_zMin_4da740;

    Vec3_4da740 maxPos;
    maxPos.x = a_pos->x + a_radius;
    maxPos.y = a_pos->y + a_radius;
    maxPos.z = g_zMax_4da740;

    if (Helper_11b70b0(a_pos)) {
        Helper_4dd510(a_pos->unk10, &minPos, &maxPos, &val);
    }
}
