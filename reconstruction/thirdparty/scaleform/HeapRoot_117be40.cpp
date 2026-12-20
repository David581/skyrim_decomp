// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x117be40 HeapRoot::HeapRoot
// Adapted bodies: none
#include "HeapRoot_117be40.h"

// Initializes root heap sub-allocators and publishes global pointers.
HeapRoot::HeapRoot()
{
    InitBase();
    granulator.Init(this, 0x8000, 0x2000);
    starter.Init(this, 0x8000);
    heapList.Init(0);
    unk8B0 = nullptr;
    unk8B8 = nullptr;
    *g_globalGranulator33408b0 = &granulator;
    g_heapRoot333fdf0 = this;
}
