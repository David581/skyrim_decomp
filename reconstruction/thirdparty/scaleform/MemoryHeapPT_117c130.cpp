// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x117c130 MemoryHeapPT::Alloc
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "MemoryHeapPT_117c130.h"

// Allocates a block from the underlying engine, locking when enabled.
void* MemoryHeapPT::Alloc(std::size_t size, void* info)
{
    if (useLock) {
        GLock::Locker guard(&lock);
        return engine->Alloc(size, info);
    }

    return engine->Alloc(size, info);
}
