// Source exposure: mixed (community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xefd640 BSDynamicTriShape::~BSDynamicTriShape
// Adapted bodies: none
#include "BSDynamicTriShape_efd640.h"

BSDynamicTriShape::~BSDynamicTriShape()
{
    if (dynamicData) {
        FreeDynamicData(dynamicData);
    }
    if (vertexBlock) {
        g_geometryRenderer331d7c0->ReleaseGeometry(vertexBlock);
        vertexBlock = nullptr;
    }
}
