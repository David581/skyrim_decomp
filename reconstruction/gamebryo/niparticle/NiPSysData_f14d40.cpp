// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf14d40 NiPSysData::Functionff14d40
// Adapted bodies: none
#include "NiPSysData_f14d40.h"

void NiPSysData::Functionff14d40(void* newBuffer)
{
    void* previous = buffer58;
    ReleaseBlockToPool(previous);
    buffer58 = newBuffer;
}
