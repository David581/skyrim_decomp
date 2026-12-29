// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp through Arrayd36d40.h; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array is the merged template of Arrayd301c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd1c690 Objd1c690::Objd1c690
// CI hash: 0xd1c690 ??0Objd1c690@@QEAA@PEAVGMemoryHeap@@PEBUValuesd1c690@@@Z
// Adapted bodies: none.
#include "Objd1c690_d1c690.h"

// Keeps the heap and makes a copy of the given values on it. There is no array when no values are given or the heap has no memory.
Objd1c690::Objd1c690(GMemoryHeap* a_heap, const Valuesd1c690* a_values) :
    heap(a_heap),
    values(a_values ? new (a_heap) Valuesd1c690(*a_values) : nullptr)
{
}
