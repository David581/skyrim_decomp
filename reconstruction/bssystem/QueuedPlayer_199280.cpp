// Source exposure: mixed (image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x199280 QueuedPlayer::RunInContext199280
// Adapted bodies: none in this file; the included reconstruction/bscore/AutoMemContext.h states its own sibling resemblance.
#include "QueuedPlayer_199280.h"

#include <cstddef>

static_assert(0x18 == offsetof(QueuedPlayer, memoryContext), "context word follows two placeholder words");

// Runs the queued work with this entry's allocation context switched in for the thread.
void QueuedPlayer::RunInContext199280()
{
    AutoMemContext context(memoryContext);
    Work198db0();
}
