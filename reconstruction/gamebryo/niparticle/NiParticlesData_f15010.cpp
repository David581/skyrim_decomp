// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf15010 NiParticlesData::CreateObject
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "NiParticlesData_f15010.h"

NiObject* NiParticlesData::CreateObject()
{
    AutoMemContext context(0x3D);
    return new NiParticlesData;
}
