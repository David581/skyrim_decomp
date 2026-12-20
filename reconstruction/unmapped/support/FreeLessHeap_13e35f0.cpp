// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13e35f0 bnet::FreeLessHeap::FreeLessHeap
// Adapted bodies: none
#include "FreeLessHeap_13e35f0.h"

// Allocates a backing buffer of the requested size and initializes the cursor.
bnet::FreeLessHeap::FreeLessHeap(std::size_t byteCount)
{
    void* mem = g_allocFn(byteCount);
    buffer = mem;
    capacity = byteCount;
    cursor = mem;
}
