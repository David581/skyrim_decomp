// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12134a0 MovementControllerAI::Unk_01
// Adapted bodies: none in this file; the header names the shared lock guard it uses.
#include "MovementControllerAI_12134a0.h"

bool MovementControllerAI::Unk_01(const BSFixedString& name, MovementRegistrant* target)
{
    BSWriteLockGuard guard(registryLock);
    const std::uint32_t index = registry.AddSlot();
    if (index != 0xFFFFFFFF) {
        RegistryEntry& entry = registry.Entries()[index];
        new (&entry.name) BSFixedString(name);
        entry.target = target;
    }
    return true;
}
