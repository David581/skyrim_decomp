// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream write helper resembles community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf1eed0 NiTriBasedGeomData::SaveBinary
// Adapted bodies: none. The header's NiBinaryStream::PushBytes resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiBinaryStream.cpp:32 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "NiTriBasedGeomData_f1eed0.h"

// Saves the shared geometry fields, then the triangle count as one 2-byte value.
void NiTriBasedGeomData::SaveBinary(NiStream& stream)
{
    NiGeometryData::SaveBinary(stream);
    std::uint32_t componentSize = sizeof(numTriangles);
    stream.oStr->PushBytes(&numTriangles, sizeof(numTriangles), &componentSize, 1);
}
