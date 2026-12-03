// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf1b4e0 BSLODTriShape::ctor
// Adapted bodies: none
#include "BSLODTriShape_f1b4e0.h"

BSLODTriShape::BSLODTriShape(NiTriShapeData* a_data, const std::uint32_t* a_lodTriangleCounts) :
    NiTriShape(a_data)
{
    lodMode = 3;
    lodTriangleCounts[0] = a_lodTriangleCounts[0];
    lodTriangleCounts[1] = a_lodTriangleCounts[1];
    lodTriangleCounts[2] = a_lodTriangleCounts[2];
}
