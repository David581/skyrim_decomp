// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1204570 BSPathBuilder::ctor
// Adapted bodies: none
#include "BSPathBuilder_1204570.h"

BSPathBuilder::BSPathBuilder(const PathBuilderPtrA& a_inputA, const PathBuilderPtrB& a_inputB)
    : inputA(a_inputA)
    , inputB(a_inputB)
{
    if (g_memoryManagerInitState != 2U) {
        g_memoryManager.InitializeSingleton(&g_memoryManagerInitState);
    }
    scrapHeap = g_memoryManager.GetScrapHeap(0U);
    flag20 = false;
}
