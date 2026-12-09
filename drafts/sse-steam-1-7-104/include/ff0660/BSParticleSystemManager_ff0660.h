// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager: EXE_RTTI
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleSystemManager::DeleteAll, ParticleSystemRecord, Destroy, freeFlags, BSTArrayHeapAllocator::Release, BSTArray::Clear, entries, freeMemory, unk0C, unk14: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

// An entry the manager owns outright.
class ParticleSystemRecord
{
public:
    // Tears the entry down; bit 0 of freeFlags frees its memory too.
    void Destroy(std::uint32_t freeFlags);
};

class BSTArrayHeapAllocator
{
public:
    // Gives the buffer back and forgets it.
    void Release();

    // 00
    void* data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator
{
public:
    T* begin() { return static_cast<T*>(data); }
    T* end() { return static_cast<T*>(data) + size; }

    // Empties the array; with freeMemory the buffer goes too.
    void Clear(bool freeMemory)
    {
        if (data) {
            if (freeMemory) {
                Release();
            }
            size = 0;
        }
    }

    // 10
    std::uint32_t size;
    // 14
    std::uint32_t unk14;
};

class BSParticleSystemManager
{
public:
    // Deletes every entry, then empties the array.
    static void DeleteAll(BSTArray<ParticleSystemRecord*>& entries, bool freeMemory);
};
