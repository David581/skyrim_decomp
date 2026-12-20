// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESModelLODList: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESModelLODList::unk08: GUESS(low); offsets from the image, purposes unknown
// TESModelLODList::Function1eca50: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESModelLODList : public BaseFormComponent
{
public:
    virtual ~TESModelLODList();
    void Function1eca50();  // callee at 0x1eca50

    BSTArray<void*> unk08;  // 08
};
static_assert(sizeof(TESModelLODList) == 0x20, "the size the deleting destructor frees");
