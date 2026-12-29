// Source exposure: mixed (pinned image, community declarations and CrashLogger names through the headers).
// Code origin: layout from GFxShapeNoStyles.h and block cleanup from Obje25990_e25990.h in this project at 0e786a2de4.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe25450 DestroyShapeInPlace
// Adapted bodies: path cleanup as credited in the header.
#include "GFxShapeNoStyles_e25450.h"

// Release the shape's path pages before detaching it from the mesh cache.
void DestroyShapeInPlace(ShapeCleanup::GFxShapeNoStyles* shape)
{
    shape->GFxShapeNoStyles::~GFxShapeNoStyles();
}
