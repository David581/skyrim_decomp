// Source exposure: mixed (community headers; the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfcd890 BSMultiBound::BSMultiBound
// Adapted bodies: none in this file; the header declares NiRefObject::DecRefCount and NiPointer::~NiPointer as adapted from CommonLibSSE-NG (MIT).
#include "BSMultiBound_fcd890.h"

BSMultiBound::BSMultiBound()
{
    unk10 = 0;
    data = nullptr;
}
