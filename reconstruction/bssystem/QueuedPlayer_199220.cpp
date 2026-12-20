// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x199220 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x199220 QueuedPlayer::ctor
// Adapted bodies: none
#include "QueuedPlayer_199220.h"

QueuedPlayer::QueuedPlayer(std::uint32_t a_priority)
    : QueuedPlayerBase(RefHandle(g_playerRefHandle), a_priority)
{
}
