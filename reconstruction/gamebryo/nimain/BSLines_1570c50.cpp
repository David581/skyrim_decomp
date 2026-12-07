// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1570c50 BSLines::~BSLines
// CI hash: 0x1570c50 ??1BSLines@@UEAA@XZ
// Adapted bodies: none
#include "BSLines_1570c50.h"

// Hands the line buffers back to the renderer before the geometry base is destroyed.
BSLines::~BSLines()
{
    if (rendererData) {
        geometryReleaser331d7c0->ReleaseGeometry(rendererData);
        rendererData = nullptr;
    }
}
