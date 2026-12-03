// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x4da740 (unmapped/support/Function_4da740): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x4da7d0 Function_4da7d0::Function4da7d0
// CI hash: 0x4da7d0 ?Function4da7d0@Function_4da7d0@@QEAAXPEAUPos_4da7d0@@MPEAX@Z
// Adapted bodies: none
#include "Function_4da7d0.h"

// guess: same compiled code as exemplar 0x4da740 apart from relocated fields; its role here is not established.
void Function_4da7d0::Function4da7d0(Pos_4da7d0* a_pos, float a_radius, void* a_out)
{
    void* val = a_out;
    Vec3_4da7d0 minPos;
    minPos.x = a_pos->x - a_radius;
    minPos.y = a_pos->y - a_radius;
    minPos.z = g_zMin_4da7d0;

    Vec3_4da7d0 maxPos;
    maxPos.x = a_pos->x + a_radius;
    maxPos.y = a_pos->y + a_radius;
    maxPos.z = g_zMax_4da7d0;

    if (Helper_11b70b0(a_pos)) {
        Helper_4dd310(a_pos->unk10, &minPos, &maxPos, &val);
    }
}
