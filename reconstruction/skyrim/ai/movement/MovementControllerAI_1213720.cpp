// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included lock header; the merged unit skyrim/ai/movement/MovementControllerAI_12134a0.h).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the merged skyrim/ai/movement/MovementControllerAI_12134a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1213720 MovementControllerAI::Unk_04
// Adapted bodies: BSWriteLockGuard comes from the included bscore/BSReadWriteLock.h, whose header cites its CommonLibSSE-NG source; nothing else
#include "MovementControllerAI_1213720.h"

// Takes the entry registered under this name out of the registry, if there is one.
void MovementControllerAI::Unk_04(const BSFixedString& a_name)
{
    BSWriteLockGuard    guard(registryLock);
    const std::uint32_t index = registry.Find(a_name);
    if (index != RegistryArray::kNotFound) {
        registry.RemoveAt(index);
    }
}
