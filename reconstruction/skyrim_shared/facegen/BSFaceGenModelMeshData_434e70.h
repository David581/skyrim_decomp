// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSFaceGenModelMeshData, BSFaceGenModelMeshData(): CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, pad04, faceNode, faceShape, triData, morphData: CRASHLOGGER_PDB(59818@2026.10.24)
// Pointer members are declared as void* because this unit only zeroes them.
#pragma once

#include <cstddef>
#include <cstdint>

class BSFaceGenModelMeshData
{
public:
    BSFaceGenModelMeshData();

    std::uint32_t unk00;      // 00
    std::uint32_t pad04;      // 04
    void*         faceNode;   // 08
    void*         faceShape;  // 10
    void*         triData;    // 18
    void*         morphData;  // 20
};
static_assert(offsetof(BSFaceGenModelMeshData, unk00) == 0x00, "unk00 offset");
static_assert(offsetof(BSFaceGenModelMeshData, pad04) == 0x04, "pad04 offset");
static_assert(offsetof(BSFaceGenModelMeshData, faceNode) == 0x08, "faceNode offset");
static_assert(offsetof(BSFaceGenModelMeshData, faceShape) == 0x10, "faceShape offset");
static_assert(offsetof(BSFaceGenModelMeshData, triData) == 0x18, "triData offset");
static_assert(offsetof(BSFaceGenModelMeshData, morphData) == 0x20, "morphData offset");
