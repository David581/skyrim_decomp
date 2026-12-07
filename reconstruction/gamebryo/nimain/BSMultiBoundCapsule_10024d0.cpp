// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundCapsule: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundCapsule::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x10024d0 BSMultiBoundCapsule::LoadBinary
// Adapted bodies: none; the stream helpers resemble the sibling bodies named in the header, which were not opened
#include "BSMultiBoundCapsule_10024d0.h"

// Loads the base bound shape, both capsule end points and the radius from the binary stream.
void BSMultiBoundCapsule::LoadBinary(NiStream& a_stream)
{
    BSMultiBoundShape::LoadBinary(a_stream);
    pointA.ReadFrom(a_stream);
    pointB.ReadFrom(a_stream);
    a_stream.iStr->Read(&radius);
}
