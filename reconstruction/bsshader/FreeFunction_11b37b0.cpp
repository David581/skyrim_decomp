// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling momusdigital/f4_decomp; CrashLogger PDB names, community headers and sibling sources through BSOcclusionPlane_fe8e60.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the Fallout 4 decompilation; the values and the parameters of the callee are from the pinned image listing.
// Adapted bodies: CreateScreenQuadShape, from momusdigital/f4_decomp@ac7151ed (CC0-1.0), src/f4staging/f4blk_142480000_5_o2_mnipoint3.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11b37b0 CreateScreenQuadShape
// CI hash: 0x11b37b0 ?CreateScreenQuadShape@@YAPEAVBSTriShape@@MMMM@Z
#include "FreeFunction_11b37b0.h"

// Converts the rectangle to clip space, where the upward axis is reversed, and builds it from two triangles.
BSTriShape* CreateScreenQuadShape(float a_x, float a_y, float a_width, float a_height)
{
    float left = a_x * 2.0f - 1.0f;
    float top = 1.0f - a_y * 2.0f;
    float right = a_width * 2.0f + left;
    float bottom = top - a_height * 2.0f;

    NiPoint3 positions[4] = { NiPoint3(left, top, 0.0f), NiPoint3(left, bottom, 0.0f), NiPoint3(right, bottom, 0.0f),
        NiPoint3(right, top, 0.0f) };
    NiPoint2 texCoords[4] = { { 0.0f, 0.0f }, { 0.0f, 1.0f }, { 1.0f, 1.0f }, { 1.0f, 0.0f } };
    std::uint16_t indices[6] = { 0, 1, 2, 0, 2, 3 };

    return BSGraphics::Utility::CreateTriShape(2, indices, 4, positions, texCoords, nullptr, nullptr, nullptr, nullptr,
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);
}
