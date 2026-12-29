// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x198150 QueuedHead_198150::LoadModels
// CI hash: 0x198150 ?LoadModels@QueuedHead_198150@@UEAAXXZ
// Adapted bodies: none
#include "QueuedHead_198150.h"

// Queues the head of the person the handle names. The model file made for that person is asked for too, except for the player.
void QueuedHead_198150::LoadModels()
{
    const ReferencePointer_198150 reference(ref);
    const TESObjectREFR* const    held = reference.get();
    TESNPC* const                 npc = held ? held->GetBaseObject() : nullptr;
    if (npc) {
        g_global219e5e0->QueueHead(npc, GetPriority(), this);
        if (npc->formID != kPlayerFormID) {
            char path[kMaxPath];
            if (npc->GetFaceGenPath(path)) {
                const std::uint32_t   priority = GetPriority();
                const ArgsType_198150 args = { 0, 3, false, true, false, true };
                RequestModel_fc8e80(path, model, args, priority);
            }
        }
    }
}
