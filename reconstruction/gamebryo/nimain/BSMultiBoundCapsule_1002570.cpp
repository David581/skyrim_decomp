// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundCapsule: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundCapsule::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x1002570 BSMultiBoundCapsule::SaveBinary
// Adapted bodies: none; the stream helpers resemble the sibling bodies named in the header, which were not opened
#include "BSMultiBoundCapsule_1002570.h"

// Saves the base bound shape, both capsule end points and the radius to the binary stream.
void BSMultiBoundCapsule::SaveBinary(NiStream& a_stream)
{
    BSMultiBoundShape::SaveBinary(a_stream);
    pointA.WriteTo(a_stream);
    pointB.WriteTo(a_stream);
    a_stream.oStr->Write(&radius);
}
