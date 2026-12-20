// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTask, QueuedPromoteReferencesTask: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// QueuedPromoteReferencesTask::unk18, QueuedPromoteReferencesTask::unk30, QueuedPromoteReferencesTask::unk48, BSTask::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BSTask
{
public:
    virtual ~BSTask();  // callee at 0xfc26b0

    std::uint8_t unk08[0x10];  // 08
};

class QueuedPromoteReferencesTask : public BSTask
{
public:
    virtual ~QueuedPromoteReferencesTask();

    BSTArray<void*> unk18;  // 18
    BSTArray<void*> unk30;  // 30
    std::uint8_t unk48[0x8];  // 48
};
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "the size its deleting destructor passes to the delete");
