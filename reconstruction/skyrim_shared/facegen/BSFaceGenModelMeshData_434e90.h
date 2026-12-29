// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSFaceGenModelMeshData, unk00, faceNode, faceShape, triData, morphData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of this class have plain pointers or only some of the members, and release nothing
// unk04: GUESS(low); padding in the community header
// NiPointer, NiRefObject, EntryHandle42bf50, Database42bf50: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSQueuedResourceCollection_42bf50.h"
#include "../../gamebryo/nimain/NiPointer.h"

// The parts of a head model, counted by its holders. The community header has a face node, a shape and morph data behind the three
// smart pointers; here they point to the counted base class of all three, which is all that the destructor uses.
class BSFaceGenModelMeshData
{
public:
    // Gives back what the mesh data holds.
    ~BSFaceGenModelMeshData();  // compared: 0x434e90

    std::uint32_t                     unk00;      // 00, the number of holders
    std::uint32_t                     unk04;      // 04
    NiPointer<NiRefObject>            faceNode;   // 08
    NiPointer<NiRefObject>            faceShape;  // 10
    EntryHandle42bf50<Database42bf50> triData;    // 18
    NiPointer<NiRefObject>            morphData;  // 20
};
static_assert(offsetof(BSFaceGenModelMeshData, faceNode) == 0x08, "BSFaceGenModelMeshData::faceNode offset");
static_assert(offsetof(BSFaceGenModelMeshData, faceShape) == 0x10, "BSFaceGenModelMeshData::faceShape offset");
static_assert(offsetof(BSFaceGenModelMeshData, triData) == 0x18, "BSFaceGenModelMeshData::triData offset");
static_assert(offsetof(BSFaceGenModelMeshData, morphData) == 0x20, "BSFaceGenModelMeshData::morphData offset");
static_assert(sizeof(BSFaceGenModelMeshData) == 0x28, "BSFaceGenModelMeshData size");
