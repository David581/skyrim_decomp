// Near miss: 67.86% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1213580 MovementControllerAI::Unk_03
// Adapted bodies: none in this file; the header names the shared lock guard it uses.
#include "include/1213580/IMovementControllerRegisterInterface_1213580.h"

// Looks up the target registered under name; null when there is none.
MovementRegistrant* MovementControllerAI::Unk_03(const BSFixedString& name)
{
    BSReadLockGuard guard(registryLock);
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; index == 0xFFFFFFFF && i < registry.used; ++i) {
        if (name.text == registry.Entries()[i].name.text) {
            index = i;
        }
    }
    MovementRegistrant* result = nullptr;
    if (index != 0xFFFFFFFF) {
        result = registry.Entries()[index].target;
    }
    return result;
}
