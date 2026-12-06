// Source exposure: mixed (CrashLogger names, community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMultiBoundCapsule: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundCapsule::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x10024d0 BSMultiBoundCapsule::LoadBinary
#include "BSMultiBoundCapsule_10024d0.h"

// Loads the base bound shape, both capsule end points and the radius from the binary stream.
void BSMultiBoundCapsule::LoadBinary(NiStream& a_stream)
{
    BSMultiBoundShape::LoadBinary(a_stream);
    pointA.ReadFrom(a_stream);
    pointB.ReadFrom(a_stream);
    a_stream.iStr->Read(&radius);
}
