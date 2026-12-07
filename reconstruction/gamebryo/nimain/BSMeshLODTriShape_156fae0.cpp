// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream read helper resembles community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156fae0 BSMeshLODTriShape::LoadBinary
// Adapted bodies: none. The header's NiBinaryStream::PullBytes resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiBinaryStream.cpp:23 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "BSMeshLODTriShape_156fae0.h"

// Loads the base shape, then the three level-of-detail triangle counts as one block of 4-byte values.
void BSMeshLODTriShape::LoadBinary(NiStream& stream)
{
    BSTriShape::LoadBinary(stream);
    std::uint32_t componentSize = sizeof(std::uint32_t);
    stream.iStr->PullBytes(lodTriangleCounts, sizeof(lodTriangleCounts), &componentSize, 1);
}
