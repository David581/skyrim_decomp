// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce84d0 MemoryHeap::~MemoryHeap
// CI hash: 0xce84d0 ??1MemoryHeap@@UEAA@XZ
#include "MemoryHeap_ce84d0.h"

// Does its own cleanup, then hands over to AbstractHeap.
MemoryHeap::~MemoryHeap()
{
    Functioncec1c0();
    unk2A8 = 1;
}
