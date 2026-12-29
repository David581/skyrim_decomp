// Source exposure: mixed (the pinned image listing; community declarations; adapted from the Fallout 4 sibling decompilation).
// Code origin: body adapted from the Fallout 4 decompilation, where it serves another pair of events, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_d_o2.cpp:916
// NiMemManager::Deallocate resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMemManager.cpp:20 (not opened while drafting; nothing was adapted from it; MIT)
// Reallocate_eac850: GUESS(low); the counterpart of the merged Functioneac790 (0xeac790), which only gets a new block
// NiMemEventType, NiMemEventType::kMalloc, NiMemEventType::kRealloc, NiMemEventType::kFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAllocator_eac850: GUESS(low) STANDIN; the class NiAllocator of bscore/NiAllocator.h, which declares no Reallocate
// NiAllocator_eac850::Allocate, NiAllocator_eac850::Deallocate, NiAllocator_eac850::Reallocate: GUESS(low); members of NiAllocator in CommonLibSSE-NG
// NiMemManager, NiMemManager::GetSingleton, NiMemManager::Allocate, NiMemManager::Deallocate, NiMemManager::Reallocate, NiMemManager::allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memManager_3281328, kDefaultAlignment, kUnknownSize: GUESS(low)
// size, a_size: GUESS(low)
// a_mem, a_memory, a_sizeInBytes, a_alignment, a_eventType, a_provideAccurateSizeOnDeallocate, a_sizeCurrent, a_file, a_line, a_function: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

enum class NiMemEventType
{
    kMalloc = 5,
    kRealloc = 6,
    kFree = 9
};

constexpr std::size_t kDefaultAlignment = 4;
// Stands for a block size the caller does not know.
constexpr std::size_t kUnknownSize = static_cast<std::size_t>(-1);

class NiAllocator_eac850
{
public:
    virtual ~NiAllocator_eac850();                                                                                                                                                                                                                                                // 00
    virtual void* Allocate(std::size_t& a_sizeInBytes, std::size_t& a_alignment, NiMemEventType a_eventType, bool a_provideAccurateSizeOnDeallocate, const char* a_file, std::int32_t a_line, const char* a_function) = 0;                                                            // 01
    virtual void Deallocate(void* a_memory, NiMemEventType a_eventType, std::size_t a_sizeInBytes) = 0;                                                                                                                                                                                // 02
    virtual void* Reallocate(void* a_memory, std::size_t& a_sizeInBytes, std::size_t& a_alignment, NiMemEventType a_eventType, bool a_provideAccurateSizeOnDeallocate, std::size_t a_sizeCurrent, const char* a_file, std::int32_t a_line, const char* a_function) = 0;  // 03
};

class NiMemManager
{
public:
    static NiMemManager* GetSingleton();

    void* Allocate(std::size_t a_sizeInBytes, std::size_t a_alignment, NiMemEventType a_eventType)
    {
        // An empty request still gets a block.
        std::size_t size = a_sizeInBytes ? a_sizeInBytes : 1;
        return allocator->Allocate(size, a_alignment, a_eventType, false, nullptr, -1, nullptr);
    }

    void Deallocate(void* a_mem, NiMemEventType a_eventType)
    {
        allocator->Deallocate(a_mem, a_eventType, kUnknownSize);
    }

    void* Reallocate(void* a_mem, std::size_t a_sizeInBytes, std::size_t a_alignment, NiMemEventType a_eventType)
    {
        return allocator->Reallocate(a_mem, a_sizeInBytes, a_alignment, a_eventType, false, kUnknownSize, nullptr, -1, nullptr);
    }

    NiAllocator_eac850* allocator;  // 00
};
static_assert(sizeof(NiMemManager) == 0x8, "NiMemManager size");

extern NiMemManager* g_memManager_3281328;

inline NiMemManager* NiMemManager::GetSingleton()
{
    return g_memManager_3281328;
}

// Resizes a block; no block means a new one, and a size of zero frees the block.
void* Reallocate_eac850(void* a_mem, std::size_t a_size);  // compared: 0xeac850
