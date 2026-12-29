// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation, for names; sibling sources through NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, NiNode, NiAVObject: EXE_RTTI
// baseRotation, animationData, lastTime, BSFaceGenNiNode::flags, BSFaceGenAnimationData, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSVisit, BSVisitControl, kContinue, kStop, TraverseScenegraphGeometries, DoClearMorphingData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit skyrim_shared/facegen/DoClearMorphingData_43aac0.h, whose scene classes have no destructors
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:570 (names only; CC0-1.0)
// actorHandle, g_invalidHandle219e55c, handle, a_object, a_visitor, a_geometry, unk10, unk110, unk14C: GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class BSGeometry;

class NiAVObject : public NiRefObject
{
public:
    ~NiAVObject() override;  // 00

    std::uint64_t unk10[32];  // 010
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    ~NiNode() override;  // 00, callee at 0xee19d0

    std::uint64_t unk110[3];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFaceGenAnimationData : public NiRefObject
{
};

struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

// The handle that stands for no object.
extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

namespace BSVisit
{
// What a visitor asks the walk to do next.
enum BSVisitControl
{
    kContinue = 0,
    kStop = 1
};

// Hands every geometry of a scene graph to the visitor; declared only.
template <class T>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, T& a_visitor);  // callee at 0x43aac0 for DoClearMorphingData
}

// Removes the morphing data from every geometry it is given.
class DoClearMorphingData
{
public:
    BSVisit::BSVisitControl operator()(BSGeometry* a_geometry);
};

// The head of an actor.
class BSFaceGenNiNode : public NiNode
{
public:
    ~BSFaceGenNiNode() override;  // 00, compared through its deleting destructor: 0x43aba0

    float                             baseRotation[3][3];  // 128
    std::uint32_t                     unk14C;              // 14C
    NiPointer<BSFaceGenAnimationData> animationData;       // 150
    float                             lastTime;            // 158
    ObjectRefHandle                   actorHandle;         // 15C
    std::uint16_t                     flags;               // 160
};
static_assert(offsetof(BSFaceGenNiNode, animationData) == 0x150, "animationData offset");
static_assert(offsetof(BSFaceGenNiNode, actorHandle) == 0x15C, "actorHandle offset");
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode size");
