// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfef9a0 BSParticleSystemManager::Functionfef9a0
// CI hash: 0xfef9a0 ?Functionfef9a0@BSParticleSystemManager@@SAXPEAX00PEAPEAVRefObjectStandIn@@@Z
// Adapted bodies: none
#include "BSParticleSystemManager_fef9a0.h"

#include <intrin.h>

// Releases the reference held in a_slot: clears the slot, drops one count on the object,
// and calls its virtual DeleteThis when that was the last count. A null slot is ignored.
// The first three arguments are unused.
void BSParticleSystemManager::Functionfef9a0(void*, void*, void*, RefObjectStandIn** a_slot)
{
    RefObjectStandIn* obj = *a_slot;
    if (obj) {
        *a_slot = nullptr;
        // Atomic decrement: the count is shared with other threads.
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            obj->DeleteThis();
        }
    }
}
