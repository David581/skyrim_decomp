// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSFixedString.h, community declarations and Address Library names; through BSReadWriteLock.h, community declarations; through MemoryManager.h, community declarations and symbol-file names)
// Code origin: reconstructed from the pinned image listing and merged ActorValueStorage_6e3860 and ActorValueStorage_6e2e80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnsureModifierEntry, a_storage, a_actorValue, a_size: GUESS(low)
#pragma once

#include "ActorValueStorage_6e3860.h"
#include "../../bscore/AutoMemContext.h"

inline void* Modifiers::operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

Modifiers* EnsureModifierEntry(ActorValueStorage& a_storage, std::uint32_t a_actorValue);
