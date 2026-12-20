// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x122a5a0 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x122a5a0 MovementAgentPathFollowerVirtual::LoadGame
// Adapted bodies: none
#include "MovementAgentPathFollowerVirtual_122a5a0.h"

void MovementAgentPathFollowerVirtual::LoadGame(MovementLoadBuffer* a_buf)
{
    std::uint32_t value;
    a_buf->ReadInt32(&value);
    field40 = value;
    a_buf->ReadField48(&field48);
    a_buf->ReadPathHandle(&path50);
    if (path50 != nullptr && !path50->IsValid()) {
        sub20.OnInvalid();
    }
}
