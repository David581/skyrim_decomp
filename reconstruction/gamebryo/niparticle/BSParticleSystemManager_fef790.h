// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: declarations as labelled below; the body in the .cpp follows the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_5_o2.cpp:906
// BSParticleSystemManager, BSParticleSystemManager::DetachChild1: CRASHLOGGER_PDB(59818@2026.10.24)
// g_sceneGraphLock332e310: GUESS(low); as the merged BSParticleSystemManager_ff02a0.h has it
// NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); empty views, the merged gamebryo/nimain/NiNode_ee1d60.h has both in full, with a pointer class whose assignment reads the two objects in the other order
// NiNode::DetachChild1, a_child, a_childOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer, BSReadWriteLock, BSWriteLockGuard: from the included headers, labelled there
#pragma once

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "gamebryo/nimain/NiPointer_3bfd30.h"

extern BSReadWriteLock g_sceneGraphLock332e310;  // data at 0x332e310

// An object of the scene graph.
class NiAVObject : public NiRefObject
{
};

// An object of the scene graph that has children.
class NiNode : public NiAVObject
{
public:
    // Takes a child out and hands it to the caller. Slot 37 of the class's virtual table; this view leaves the table out.
    void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // callee at 0xee1d60
};

// The scene node that owns the particle systems. The merged BSParticleSystemManager_fef550.h has its members.
class BSParticleSystemManager : public NiNode
{
public:
    // The override of slot 37.
    void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // compared: 0xfef790
};
