// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x434e70 BSFaceGenModelMeshData::BSFaceGenModelMeshData
// CI hash: 0x434e70 ??0BSFaceGenModelMeshData@@QEAA@XZ
// Adapted bodies: none
#include "BSFaceGenModelMeshData_434e70.h"

// Constructor (owner from the CrashLogger name BSFaceGenModelMeshData::BSFaceGenModelMeshData).
// The writes reach offset 0x27, which is past the 0x18 size in the CrashLogger name fact, so the
// members follow the CrashLogger layout header (size 0x28) instead of that size fact.
// Zeroes unk00 and the four pointer members at 0x08, 0x10, 0x18 and 0x20; pad04 is not written.
BSFaceGenModelMeshData::BSFaceGenModelMeshData()
{
    unk00 = 0;
    faceNode = nullptr;
    faceShape = nullptr;
    triData = nullptr;
    morphData = nullptr;
}
