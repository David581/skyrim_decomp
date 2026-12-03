// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf1b330 BSLODTriShape::LoadBinary
// Adapted bodies: none
#include "BSLODTriShape_f1b330.h"

void BSLODTriShape::LoadBinary(NiStream& a_stream)
{
    NiTriShape::LoadBinary(a_stream);
    NiBinaryStream* const binary = a_stream.iStr;
    std::uint32_t componentSize = sizeof(lodTriangleCounts[0]);
    binary->_absoluteCurrentPos += binary->_readFn(binary, lodTriangleCounts, sizeof(lodTriangleCounts), &componentSize, 1);
}
