// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, BhkWorldM: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, BhkWorldM::unkC710, bhkWorld::unk08: GUESS(low); offsets from the image, purposes unknown
// BhkWorldM: EXE_RTTI; the RTTI name is bhkWorldM, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class bhkWorld
{
public:
    virtual ~bhkWorld();  // callee at 0x1048e80

    std::uint8_t unk08[0xc708];  // 08
};

class BhkWorldM : public bhkWorld
{
public:
    virtual ~BhkWorldM();

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint8_t unkC710[0x30];  // C710
};
static_assert(sizeof(BhkWorldM) == 0xc740, "the size the deleting destructor passes on its other path, to the global delete");
