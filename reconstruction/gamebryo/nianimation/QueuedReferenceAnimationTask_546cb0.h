// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerLoadingTask, AnimationSystemUtils::QueuedReferenceAnimationTask: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// IAnimationGraphManagerLoadingTask::unk08, QueuedReferenceAnimationTask::unk2D0: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"

class IAnimationGraphManagerLoadingTask
{
public:
    virtual ~IAnimationGraphManagerLoadingTask();  // callee at 0x554780

    std::uint8_t unk08[0x2c8];  // 08
};

namespace AnimationSystemUtils
{
    class QueuedReferenceAnimationTask : public IAnimationGraphManagerLoadingTask
    {
    public:
        QueuedReferenceAnimationTask();
        virtual ~QueuedReferenceAnimationTask() = default;

        HandleReference unk2D0;  // 2D0
    };
    static_assert(sizeof(QueuedReferenceAnimationTask) == 0x2d8, "the size the deleting destructor frees");
}
