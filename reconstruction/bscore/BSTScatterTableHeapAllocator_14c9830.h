// Source exposure: mixed (sibling game-code names and body; community headers; compared function from the pinned image).
// Code origin: adapted from the sibling bodies listed below; names and prototypes as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:145
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryManager.h:5
// MemoryManager and its members: from bscore/MemoryManager.h, labelled there
// Allocate, BSTScatterTableHeapAllocator, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, Key, Value, pNext: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// NiAVObject, BSISoundOutputModel: GUESS(low)
#pragma once

#include <cstddef>

#include "MemoryManager.h"

class NiAVObject;
class BSISoundOutputModel;

template <class K, class V>
struct BSTScatterTableDefaultKVStorage
{
    K Key;
    V Value;
};

template <class K, class V, template <class, class> class KVPolicy>
struct BSTScatterTableEntry : public KVPolicy<K, V>
{
    BSTScatterTableEntry* pNext;
};

template <class T>
struct BSTScatterTableHeapAllocator
{
    T* Allocate(unsigned int auiCount) const;
};

// Every plain new of the engine goes to the process heap.
inline void* operator new(std::size_t uiSize)
{
    return MemoryManager::Instance().Allocate(uiSize, 0, false);
}

// Gets room for auiCount entries; the entries are not constructed.
template <class T>
inline T* BSTScatterTableHeapAllocator<T>::Allocate(unsigned int auiCount) const
{
    return reinterpret_cast<T*>(::operator new(auiCount * sizeof(T)));
}
