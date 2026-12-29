// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; symbol map names through the included headers; the pinned image listing; run-time type information).
// Code origin: adapted from the cited sibling body; order, tests and layout corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfefda0 BSParticleSystemManager::FlushAddQueue
// Adapted bodies: BSParticleSystemManager::FlushAddQueue, from the cited sibling (CC0-1.0); ModelEntry::Release, the steps of the merged unmapped/support/FreeFunction_20c650.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_6_o2.cpp:461
#include "BSParticleSystemManager_fefda0.h"

// Takes the last queued system for the removed one and shortens the queue.
// Not compared: a part of the function below.
inline void BSParticleSystemManager::RemoveQueued(std::uint32_t a_index)
{
    const std::uint32_t tail = addQueue._size - a_index - 1;
    const std::uint32_t moved = tail < 1 ? tail : 1;
    addQueue.MoveItems(addQueue.QBuffer(), a_index, addQueue._size - moved, moved, sizeof(QueuedMPS*));
    --addQueue._size;
}

// Goes through the queue from its end. A system whose model is loaded gets its settings, becomes a child of the manager
// and receives the emitters that waited for it. Models that are not loaded yet stay queued.
void BSParticleSystemManager::FlushAddQueue()
{
    BSAutoLock<BSNonReentrantSpinLock> lock(g_addQueueLock332e318);
    for (std::int32_t i = addQueue._size - 1; i >= 0; --i) {
        QueuedMPS* const queued = addQueue[i];
        if (queued->handle.entry) {
            const std::uint32_t state = queued->handle.entry->state & ModelEntry::kStateMask;
            if (state == ModelEntry::kLoaded || state == ModelEntry::kQueued) {
                const SceneHold root(queued->handle.entry->root);
                if (root.get()) {
                    CullChildMarkersFunctor functor;
                    functor.cull = true;
                    CullChildMarkers(root.get(), functor);

                    BSMasterParticleSystem* const system = static_cast<BSMasterParticleSystem*>(root.get());
                    system->destroyWhenNotInUse = !queued->alwaysLoaded;
                    system->index = queued->index;
                    system->maxParticlesPerFrame = static_cast<std::uint16_t>(queued->particleCap);
                    AttachChild(system, true);
                    if (queued->valueNode) {
                        queued->valueNode->ReserveAssociatedObject(system);
                    }
                    for (std::uint32_t j = 0; j < queued->emitters._size; ++j) {
                        system->AddEmitterObj(queued->emitters[j].get());
                    }
                }
                delete queued;
                RemoveQueued(i);
            }
        }
    }
}
