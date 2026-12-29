// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSFixedString.h, community declarations and Address Library names; through BSReadWriteLock.h, community declarations; through MemoryManager.h, community declarations and symbol-file names)
// Code origin: reconstructed from the pinned image listing and merged ActorValueStorage_6e3860 and ActorValueStorage_6e2e80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseValueEntry, BaseValueMap, value, RemoveStoredBaseValue, a_actorValue, baseValues, a_block, a_size: GUESS(low)
// BaseValueMap: STANDIN GUESS(low); the first map of ActorValueStorage, with allocation operators on the entry type
#pragma once

#include "ActorValueStorage_6e3860.h"
#include "../../bscore/AutoMemContext.h"

struct BaseValueEntry
{
    float value;

    static void* operator new[](std::size_t a_size);
    static void  operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }
};

using BaseValueMap = ActorValueStorage::LocalMap<BaseValueEntry>;
static_assert(sizeof(BaseValueEntry) == sizeof(float), "one stored value per key");

void RemoveStoredBaseValue(BaseValueMap& baseValues, std::uint32_t a_actorValue);
