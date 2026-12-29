// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources f3_decomp and f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the heap follows the merged thirdparty/scaleform/GFxMovieDefImpl_d7eca0.h and the cache the merged thirdparty/scaleform/GFxFontCache_e6d9b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6fd00 GFxFontCacheManager::CreateCache
// CI hash: 0xe6fd00 ?CreateCache@GFxFontCacheManager@@QEAAXAEBUGlyphTextureParams@@_N@Z
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (operatornew in the origin check) (the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207d3d0.cpp:26 resembles operator new (operatornew in the origin check) (the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; only layouts and the operator new follow the merged headers named above.
#include "GFxFontCacheManager_e6fd00.h"

// Creates the heap of the cache and the cache in it, then hands the texture layout and the limits for vector glyphs on to the cache.
void GFxFontCacheManager::CreateCache(const GlyphTextureParams& a_params, bool a_debugHeap)
{
    GMemoryHeap::HeapDesc desc(a_debugHeap ? GMemoryHeap::kUserDebug : GMemoryHeap::kNone);
    desc.heapID = GHeapID::kFontCache;
    GMemoryHeap* const heap = g_globalHeap3275ae0->CreateHeap(g_heapName1a3fd90, desc);
    cache = new (heap) GFxFontCache(heap);
    heap->ReleaseOnFree(cache);

    textureParams = a_params;
    Calleee9f1e0(&cache->unk090, a_params.textureWidth, a_params.textureHeight, a_params.textureCount, a_params.maxSlotHeight, a_params.slotPadding, a_params.updateTextureWidth, a_params.updateTextureHeight);
    cache->unkE88 = vectorParams.maxShapes;
    cache->SetSlantAngle(vectorParams.unk04);
    cache->unkE90 = vectorParams.unk08;
    cache->SetUnk04CAndUnk050(vectorParams.unk10);
}
