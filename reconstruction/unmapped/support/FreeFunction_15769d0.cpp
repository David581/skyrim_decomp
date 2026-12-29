// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15769d0 CreateFenceShape
// CI hash: 0x15769d0 ?CreateFenceShape@@YAXXZ
// Adapted bodies: CreateFenceShape, from src/f4staging/f4blk_142850000_b_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_15769d0.h"

// Creates the shared empty shape and gives it its name.
void CreateFenceShape()
{
    g_fenceShape = new BSTriShape();
    g_fenceShape->SetName(BSFixedString(kFenceName));
}
