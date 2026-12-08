// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xefc980 BSGeometry::OnVisible
// Adapted bodies: none
#include "BSGeometry_efc980.h"

void BSGeometry::OnVisible(NiCullingProcess& process, std::uint64_t extra)
{
    ScopedAllocContext scope(kCullContext);
    if (shadeProperty) {
        process.AppendVisible(this, extra);
    }
}
