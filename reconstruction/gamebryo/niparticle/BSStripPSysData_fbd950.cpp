// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfbd950 BSStripPSysData::dtor
// CI hash: 0xfbd950 ??1BSStripPSysData@@UEAA@XZ
// Adapted bodies: none
#include "BSStripPSysData_fbd950.h"

BSStripPSysData::~BSStripPSysData()
{
    const std::uint16_t count = trailCount;
    for (std::uint16_t i = 0; i < count; ++i) {
        NiFree(trails[i].points);
    }
    NiFree(trails);
}
