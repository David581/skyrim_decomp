// Source exposure: mixed (image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// QueuedPlayer: EXE_RTTI
// QueuedPlayer::RunInContext199280, QueuedPlayer::Work198db0, QueuedPlayer::memoryContext, unk08: GUESS(low)
#pragma once

#include <cstdint>

#include "../bscore/AutoMemContext.h"

class QueuedPlayer
{
public:
    virtual ~QueuedPlayer();

    void RunInContext199280();
    void Work198db0();

    // 08
    std::uint64_t unk08[0x2];
    // 18: allocation context the queued work runs under
    std::uint32_t memoryContext;
};
