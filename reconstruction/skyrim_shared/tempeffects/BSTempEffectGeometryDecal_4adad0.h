// Source exposure: mixed (names and declarations from community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used are declared
// MemoryManager::GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called with a zero second argument (observed)
// ScrapHeap::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectGeometryDecal, BSTempEffectGeometryDecal::~BSTempEffectGeometryDecal, heldBlock, InitScrapHeapGuard, g_scrapHeapInitState, g_heapManager: GUESS(low)
#pragma once

#include <cstdint>

class ScrapHeap
{
public:
    void Deallocate(void* a_mem);
};

class MemoryManager
{
public:
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved);
};

void InitScrapHeapGuard(MemoryManager* a_mm, std::int32_t* a_state);
extern std::int32_t g_scrapHeapInitState;
extern MemoryManager g_heapManager;

class BSTempEffectGeometryDecal
{
public:
    // Gives the held block back to the calling thread's scrap heap.
    ~BSTempEffectGeometryDecal();  // compared: 0x4adad0

    void* heldBlock;  // 00
};
