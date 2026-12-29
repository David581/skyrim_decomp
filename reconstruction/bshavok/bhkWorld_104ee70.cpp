// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; Fallout 4 symbol data and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class views and the world lock follow the merged bshavok/bhkWorld_104ac30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104ee70 bhkWorld::Function104ee70
// CI hash: 0x104ee70 ?Function104ee70@bhkWorld@@QEAAXXZ
// Adapted bodies: none; those of the header are listed there.
#include "bhkWorld_104ee70.h"

#include <cstring>

// The allocation context of a world.
static constexpr std::uint32_t kWorldContext = 0x31;

// Adds the actions that were put off, each only when all of its bodies are in this world, and lets go of them.
void bhkWorld::Function104ee70()
{
    const AutoMemContext context(kWorldContext);
    if (pendingActionCount == 0) {
        return;
    }
    if (pendingActionCount >= kMaxPendingActions) {
        pendingActionCount = kMaxPendingActions;
    }
    hkpWorld* const havokWorld = GetWorld1();
    if (havokWorld) {
        const WorldLock lock(*this, WorldLockMode::kWrite);
        for (std::uint32_t i = 0; i < pendingActionCount; ++i) {
            if (pendingActions[i] && !pendingActions[i]->world) {
                EntityList_104ee70 entities;
                pendingActions[i]->CollectEntities(entities);
                bool ready = true;
                for (std::int32_t j = 0; j < entities._size && ready; ++j) {
                    ready = entities._data[j]->world == havokWorld;
                }
                if (ready) {
                    havokWorld->addAction(pendingActions[i]);
                }
            }
            if (pendingActions[i]) {
                pendingActions[i]->RemoveReference();
            }
        }
        std::memset(pendingActions, 0, pendingActionCount * sizeof(pendingActions[0]));
        pendingActionCount = 0;
    }
}
