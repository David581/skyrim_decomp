// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf1b3b0 BSLODTriShape::SaveBinary
// Adapted bodies: none
#include "BSLODTriShape_f1b3b0.h"

void BSLODTriShape::SaveBinary(NiStream& a_stream)
{
    NiTriShape::SaveBinary(a_stream);
    NiBinaryStream* const binary = a_stream.oStr;
    std::uint32_t componentSize = sizeof(lodTriangleCounts[0]);
    binary->_absoluteCurrentPos += binary->_writeFn(binary, lodTriangleCounts, sizeof(lodTriangleCounts), &componentSize, 1);
}
