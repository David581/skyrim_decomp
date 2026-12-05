// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf14ca0 NiPSysData::Functionff14ca0
// Adapted bodies: none
#include "NiPSysData_f14ca0.h"

void NiPSysData::Functionff14ca0(void* newBuffer)
{
    void* previous = buffer28;
    ReleaseBlockToPool(previous);
    buffer28 = newBuffer;
}
