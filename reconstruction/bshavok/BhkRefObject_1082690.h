// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkRefObject::unk10: GUESS(low); offsets from the image, purposes unknown
// Sharedaa2770, Sharedaa2770::Release: GUESS(low) STANDIN
// NiObject, BhkRefObject: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BhkRefObject: EXE_RTTI; the RTTI name is bhkRefObject, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryContextScope.h"
#include "gamebryo/nimain/NiPointer.h"

// An object its holder releases.
class Sharedaa2770
{
public:
    void Release();  // callee at 0xaa2770
};

// The destructor is inline here because the compared function contains it.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class NiObject : public NiRefObject
{
public:
    virtual ~NiObject() = default;
};

class BhkRefObject : public NiObject
{
public:
    virtual ~BhkRefObject();

    Sharedaa2770* unk10;  // 10
};
static_assert(sizeof(BhkRefObject) == 0x18, "the size the deleting destructor frees");
