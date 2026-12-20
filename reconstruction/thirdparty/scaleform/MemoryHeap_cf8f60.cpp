// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf8f60 Scaleform::MemoryHeap::DumpMemoryLeaks
// Cookbook: 0xcf8f60 71
// Adapted bodies: none
#include "MemoryHeap_cf8f60.h"

// Runs the leak report under the heap lock and returns whether leaks were found.
bool MemoryHeap::DumpMemoryLeaks()
{
    HeapLock::Locker locker(&lock98);
    return Slot32();
}
