// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4ada80 BSTempEffectGeometryDecal::~BSTempEffectGeometryDecal
// Adapted bodies: none
#include "BSTempEffectGeometryDecal_4ada80.h"

BSTempEffectGeometryDecal::~BSTempEffectGeometryDecal()
{
    if (g_scrapHeapInitState != 2) {
        InitScrapHeapGuard(&g_heapManager, &g_scrapHeapInitState);
    }
    g_heapManager.GetThreadScrapHeap(0)->Deallocate(heldBlock);
}
