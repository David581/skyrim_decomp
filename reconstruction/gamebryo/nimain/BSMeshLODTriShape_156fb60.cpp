// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream write helper resembles community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156fb60 BSMeshLODTriShape::SaveBinary
// Adapted bodies: none. The header's NiBinaryStream::PushBytes resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiBinaryStream.cpp:32 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "BSMeshLODTriShape_156fb60.h"

// Saves the base shape, then the three level-of-detail triangle counts as one block of 4-byte values.
void BSMeshLODTriShape::SaveBinary(NiStream& stream)
{
    BSTriShape::SaveBinary(stream);
    std::uint32_t componentSize = sizeof(std::uint32_t);
    stream.oStr->PushBytes(lodTriangleCounts, sizeof(lodTriangleCounts), &componentSize, 1);
}
