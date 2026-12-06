// Source exposure: mixed (names and declarations from community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used are declared
// MemoryManager::GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called with a zero second argument (observed)
// ScrapHeap::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectGeometryDecal, BSTempEffectGeometryDecal::~BSTempEffectGeometryDecal, heldBlock, InitScrapHeapGuard, g_scrapHeapInitState, g_heapManager: GUESS(low); the owner name is a placeholder
// Open question: the owner is not known. The class name only follows this unit's file name; 0x4ada80, 0x4adad0, 0x4adb20 and 0x4adb70 have the same body and no PDB name names any of them. It is kept a destructor because a plain member function compiles differently unless made noexcept (observed), which fits a destructor. The stand-in has no vtable and holds the block at 0, which does not fit a temp-effect object, so it may be a small helper owned by one (a guess).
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

// Stand-in for whatever holds one scrap-heap block at offset 0 (see the open question above).
class BSTempEffectGeometryDecal
{
public:
    // Gives the held block back to the calling thread's scrap heap.
    ~BSTempEffectGeometryDecal();  // compared: 0x4adb70

    void* heldBlock;  // 00
};
