// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcea540 BSSmallBlockAllocator::RequestDecommit
// CI hash: 0xcea540 ?RequestDecommit@BSSmallBlockAllocator@@QEAAXXZ
// Adapted bodies: none
#include "BSSmallBlockAllocator_cea540.h"

// Locks the allocator critical section and releases unused block pages.
void BSSmallBlockAllocator::RequestDecommit()
{
    BSAutoLock<BSCriticalSection> guard(lock);
    PopUnusedBlockPages();
}
