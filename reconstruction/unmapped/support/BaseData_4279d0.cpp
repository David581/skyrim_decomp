// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB layout; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4279d0 BSFaceGenDB::BaseData::BaseData
// Adapted bodies: none
#include "BaseData_4279d0.h"

// Names the face data after the file it is read from.
BSFaceGenDB::BaseData::BaseData(BSResourceFaceGenBinaryFile& a_file) :
    unk00(0),
    Name(a_file.path.c_str())
{
}
