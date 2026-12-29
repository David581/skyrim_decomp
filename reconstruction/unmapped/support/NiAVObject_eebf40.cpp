// Source exposure: mixed (pinned image listing, merged NiAVObject.cpp and NiAVObject.h)
// Code origin: original reconstruction from the pinned image, following NiAVObject.cpp and NiAVObject.h
// Adapted bodies: world transform calculation from NiAVObject::RecalculateWorldTransform in NiAVObject.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeebf40 NiAVObject::UpdateWorldData
// CI hash: 0xeebf40 ?UpdateWorldData@NiAVObject@@UEAAXPEAVNiUpdateData@@@Z
#include "NiAVObject_eebf40.h"

// Save the previous transform when the frame advances, the counter is zero or the caller requests it.
// Then update through collision or the scene graph.
void NiAVObject::UpdateWorldData(NiUpdateData* a_data)
{
    if (lastUpdatedFrameCounter < g_accumulatedFrameCount || !g_accumulatedFrameCount || TestBit(a_data->flags, 1)) {
        lastUpdatedFrameCounter = g_accumulatedFrameCount;
        previousWorld = world;
    }

    if (collisionObject.pointer) {
        collisionObject.pointer->Unk_26();
    } else {
        if (parent) {
            if (TestBit(flags, kFlagBit9)) {
                world = parent->world;
            } else {
                world = parent->world * local;
            }
        } else {
            world = local;
        }
        if (IsInvalid(&previousWorld)) {
            previousWorld = world;
        }
    }

    constexpr std::uint8_t kRefreshPrevious = 0x40;
    if (flags02 & kRefreshPrevious) {
        flags02 &= ~kRefreshPrevious;
        previousWorld = world;
    }
}
