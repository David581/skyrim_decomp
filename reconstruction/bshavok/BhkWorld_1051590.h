// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSerializable, BhkWorld: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, BhkWorld::unk08: GUESS(low); offsets from the image, purposes unknown
// BhkWorld: EXE_RTTI; the RTTI name is bhkWorld, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class bhkSerializable
{
public:
    virtual ~bhkSerializable() = default;
};

class BhkWorld : public bhkSerializable
{
public:
    BhkWorld();
    virtual ~BhkWorld();  // callee at 0x1048e80

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint8_t unk08[0xc708];  // 08
};
static_assert(sizeof(BhkWorld) == 0xc710, "the size the deleting destructor passes on its other path, to the global delete");
