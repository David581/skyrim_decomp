// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the existing GetLand unit).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c35c0 TESObjectCELL::GetGroundPoint
// CI hash: 0x2c35c0 ?GetGroundPoint@TESObjectCELL@@QEAAXPEAM0_N@Z
// Adapted bodies: none
#include "TESObjectCELL_2c35c0.h"

// Guess: fills a ground point and normal for the cell from its coordinate floats and the shared
// defaults, looks up the land height for exteriors, then refreshes dependent state.
void TESObjectCELL::GetGroundPoint(float* a_point, float* a_normal, bool a_flag)
{
    float x;
    float y;
    if (!(cellFlags & 1) && cellData != nullptr) {
        x = cellData->unk18;
        y = cellData->unk1C;
    } else {
        x = 0.0f;
        y = 0.0f;
    }
    x += gGroundPointOffset;
    y += gGroundPointOffset;
    a_point[2] = 0.0f;
    a_point[0] = x;
    a_point[1] = y;
    a_normal[0] = gDefaultGroundNormal[0];
    a_normal[1] = gDefaultGroundNormal[1];
    a_normal[2] = gDefaultGroundNormal[2];
    if (!(cellFlags & 1)) {
        GetLand()->Function2b04b0(a_point, a_point + 2);
    }
    if (!g_unk207BAA0 || (cellFlags & 1)) {
        if (a_flag) {
            Function2c52d0();
        }
        Function2c36c0(a_point, a_normal);
    }
}
