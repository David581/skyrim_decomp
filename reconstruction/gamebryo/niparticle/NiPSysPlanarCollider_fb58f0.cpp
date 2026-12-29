// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfb58f0 NiPSysPlanarCollider::CreateClone
// CI hash: 0xfb58f0 ?CreateClone@NiPSysPlanarCollider@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: NiPSysPlanarCollider::CreateClone, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c70000_5_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysPlanarCollider_fb58f0.h"

// Creates a collider of unit size and copies this one into it.
NiObject* NiPSysPlanarCollider::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext        context(0x42);
    NiPSysPlanarCollider* clone = new NiPSysPlanarCollider(1.0f, false, false, nullptr, nullptr, 1.0f, 1.0f, g_unitXPoint20ced48, g_unitY20ced58);
    CopyMembers(clone, a_cloning);
    clone->width = width;
    clone->height = height;
    clone->xAxis = xAxis;
    clone->yAxis = yAxis;
    return clone;
}
