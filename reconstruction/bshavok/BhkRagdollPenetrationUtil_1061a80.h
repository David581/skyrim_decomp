// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaRagdollRaycastInterface, BhkRagdollPenetrationUtil: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, BhkRagdollPenetrationUtil::unk08, BhkRagdollPenetrationUtil::unk10, BhkRagdollPenetrationUtil::unk28: GUESS(low); offsets from the image, purposes unknown
// BhkRagdollPenetrationUtil: EXE_RTTI; the RTTI name is bhkRagdollPenetrationUtil, capitalised as the file name must be
// BhkRagdollPenetrationUtil::Function1060190: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"

class hkaRagdollRaycastInterface
{
public:
    virtual ~hkaRagdollRaycastInterface() {}
};

class BhkRagdollPenetrationUtil : public hkaRagdollRaycastInterface
{
public:
    virtual ~BhkRagdollPenetrationUtil();
    void Function1060190();  // callee at 0x1060190

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint8_t unk08[0x8];  // 08
    BSTArray<void*> unk10;  // 10
    std::uint8_t unk28[0x20];  // 28
};
static_assert(sizeof(BhkRagdollPenetrationUtil) == 0x48, "the size the deleting destructor passes on its other path, to the global delete");
