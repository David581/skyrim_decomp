// Near miss: 6.5 alignment distance | inline-set
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5cd270 MagicCaster::SetDesiredTarget
// Adapted bodies: none
#include "include/5cd270/MagicCaster_5cd270.h"

static const std::uint32_t kRefCountMask = 0x3ff;

void MagicCaster::SetDesiredTarget(TESObjectREFR* a_target)
{
    if (a_target) {
        if (a_target->refCount & kRefCountMask) {
            ObjectRefHandle handle;
            CreateRefHandle(&handle, a_target);
            desiredTarget = handle;
        } else {
            desiredTarget = g_invalidHandle;
        }
    } else {
        desiredTarget = g_invalidHandle;
    }
}
