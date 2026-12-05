// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1570cb0 BSLines::dtor_deleting
// CI hash: 0x1570cb0 ??_GBSLines@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSLines_1570cb0.h"

// The renderer buffer is freed here; the geometry base destructor runs afterwards.
BSLines::~BSLines()
{
    if (rendererData) {
        g_geometryRenderer331d7c0->FreeGeometry(rendererData);
        rendererData = nullptr;
    }
}
