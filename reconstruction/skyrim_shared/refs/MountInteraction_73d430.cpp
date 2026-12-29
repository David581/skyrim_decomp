// Source exposure: mixed (community declarations; the Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73d430 MountInteraction::Slot0C
// Adapted bodies: none
#include "MountInteraction_73d430.h"

namespace
{
constexpr std::uint32_t kRiderLayer = 0x21;
}

// Notes the interaction on the mount, puts the rider into the collision group of the mount and, unless the rider stands or is about to,
// sets the graph variables for weapons on horseback.
void MountInteraction::Slot0C()
{
    ActorRefPtr actor(rider);
    if (actor) {
        std::uint32_t    group = 0;
        NiPointer<Actor> mount;
        if (GetTargetAsActor(mount)) {
            group = mount->GetCollisionFilterInfo().group;
            mount->extraList.SetInteractionData(BSTSmartPointer<RefrInteraction>(this));
        }

        NiAVObject* const object = actor->Get3D1(false);
        if (object && group != 0) {
            object->SetCollisionLayerAndGroup(kRiderLayer, group);
        }

        if (actor->GetSitSleepState() != SIT_SLEEP_STATE::kNormal && actor->GetSitSleepState() != SIT_SLEEP_STATE::kWantToStand) {
            actor->SetGraphVariableBool(BSFixedStringCS(g_graphVariable1924568), true);
            if (mount) {
                actor->SetGraphVariable(BSFixedStringCS(g_graphVariable1924580), mount->Function6ab8e0() ? 1 : 2);
            }
        }
    }
}
