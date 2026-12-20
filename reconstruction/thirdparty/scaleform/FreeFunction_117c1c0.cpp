// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117c1c0 MemoryHeapPT::Alloc
// Adapted bodies: none
#include "FreeFunction_117c1c0.h"

// Allocates from the inner heap, under the lock when the heap is shared.
void* MemoryHeapPT::Alloc(std::size_t size)
{
    if (threadSafe) {
        SectionLock guard(&lock);
        return AllocFromInner(inner, size);
    }
    return AllocFromInner(inner, size);
}
