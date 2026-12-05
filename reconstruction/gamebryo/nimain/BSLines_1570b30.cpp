// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1570b30 BSLines::CopyMembers
// Adapted bodies: none
#include "BSLines_1570b30.h"

// The copy shares this object's renderer buffer: drop the copy's own reference and take one on ours.
void BSLines::CopyMembers(BSLines* copy, NiCloningProcess& cloning)
{
    BSGeometry::CopyMembers(copy, cloning);
    if (copy->rendererData) {
        g_geometryRenderer331d7c0->ReleaseGeometry(copy->rendererData);
    }
    if (rendererData) {
        g_geometryRenderer331d7c0->AddRefGeometry(rendererData);
    }
    copy->rendererData = rendererData;
    copy->lineCount = lineCount;
    copy->vertexCount = vertexCount;
}
