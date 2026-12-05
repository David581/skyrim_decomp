// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaa2e30 hkLifoAllocator::Init
// Adapted bodies: none
#include "hkLifoAllocator_aa2e30.h"

void hkLifoAllocator::Init(hkMemoryAllocator* slabSource, hkMemoryAllocator* largeSource,
                           hkMemoryAllocator* internalSource)
{
    Implementation* const bookkeeping = new (internalSource->AllocateBlock(sizeof(Implementation))) Implementation;
    SlabAllocator = slabSource;
    LargeAllocator = largeSource;
    impl = bookkeeping;
    Cur = nullptr;
    End = nullptr;
    FirstNonLifoEnd = nullptr;
    CachedEmptySlab = nullptr;
    InternalAllocator = internalSource;
}
