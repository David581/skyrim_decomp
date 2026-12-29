// Source exposure: mixed (the pinned image listing and the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the WorldLock class and the four lock functions of bhkWorld are adapted from the merged bshavok/bhkWorld_104ac30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x104a570 bhkWorld::RemoveEntity
// CI hash: 0x104a570 ?RemoveEntity@bhkWorld@@QEAA_NPEAVhkpEntity@@@Z
// 0x104a6e0 bhkWorld::RemovePhantom
// CI hash: 0x104a6e0 ?RemovePhantom@bhkWorld@@QEAA_NPEAVhkpPhantom@@@Z
// 0x104c2f0 bhkWorld::AddSceneObject
// CI hash: 0x104c2f0 ?AddSceneObject@bhkWorld@@UEAA_NPEAVNiAVObject@@_N1I1@Z
// Adapted bodies: WorldLock, bhkWorld::LockForRead, bhkWorld::UnlockForRead, bhkWorld::LockForWrite and bhkWorld::UnlockForWrite, from the merged bshavok/bhkWorld_104ac30.h; its destructor follows unmapped/support/Obj1b3060.cpp
// kWaitsForRemoval, kLeavingFlags, result, havokWorld, lock, owner, data, notify: GUESS(low)
#include "bhkWorld_104a570.h"

namespace
{
    constexpr std::uint8_t kWaitsForRemoval = 0x20;
    constexpr std::uint8_t kLeavingFlags = 0x30;
}

// Takes a body out of the Havok world, or notes it for later while removals are held back.
// NOTE: original also returns true, and does nothing, for a body without a wrapper or with one that is on its way out.
// The two cases test the wrapper separately, where RemovePhantom tests it once for both.
bool bhkWorld::RemoveEntity(hkpEntity* a_entity)
{
    bool            result = false;
    hkpWorld* const havokWorld = GetWorld1();
    if (havokWorld && a_entity) {
        const WorldLock lock(*this, WorldLockMode::kWrite);
        if (a_entity->world == havokWorld) {
            bhkEntity* const owner = static_cast<bhkEntity*>(a_entity->userData);
            if (removalHoldCount > 0) {
                if (!owner || owner->HasFlag(kLeavingFlags)) {
                    return true;
                }
                owner->flags |= kWaitsForRemoval;
                if (numEntitiesToRemove >= kMaxWaitingEntities) {
                    Function104e070(true);
                }
                a_entity->AddReference();
                entitiesToRemove[numEntitiesToRemove] = a_entity;
                ++numEntitiesToRemove;
                result = true;
            } else {
                if (!owner || owner->HasFlag(kLeavingFlags)) {
                    return true;
                }
                result = havokWorld->removeEntity(a_entity);
            }
        }
    }
    return result;
}

// The same for a phantom; the list of the waiting phantoms grows as needed.
// NOTE: original also returns true, and does nothing, when the wrapper is missing, on its way out or in no world.
bool bhkWorld::RemovePhantom(hkpPhantom* a_phantom)
{
    bool            result = false;
    hkpWorld* const havokWorld = GetWorld1();
    if (havokWorld && a_phantom) {
        const WorldLock   lock(*this, WorldLockMode::kWrite);
        bhkPhantom* const owner = static_cast<bhkPhantom*>(a_phantom->userData);
        if (!owner || owner->HasFlag(kLeavingFlags) || !owner->GetWorld1()) {
            return true;
        }
        if (removalHoldCount > 0) {
            owner->flags |= kWaitsForRemoval;
            a_phantom->AddReference();
            phantomsToRemove.Add(a_phantom);
        } else {
            havokWorld->RemovePhantom(a_phantom);
        }
        result = true;
    }
    return result;
}

// Lets the collision objects of a model join this world. Returns whether they were asked to: true for a model with the physics flag
// or when forced, even if no collision object was found.
bool bhkWorld::AddSceneObject(NiAVObject* a_object, bool a_recurse, bool a_notify, std::uint32_t a_filterGroup, bool a_force)
{
    bool result = false;
    if (a_object && (a_force || a_object->HasHavokFlag())) {
        unkC700 = true;
        result = true;
        CollisionVisitorData data;
        data.current = this;
        data.recurse = a_recurse;
        if (g_sendCommandA3336530) {
            data.command = CollisionVisitorData::kCommandA;
            NiAVObject::RunCollisionCommand(a_object, data);
        }
        data.command = CollisionVisitorData::kAddToWorld;
        std::uint32_t notify = a_notify;
        if (!a_object->collisionObject) {
            notify = 0;
        }
        data.notify = notify;
        data.filterGroup = a_filterGroup;
        data.unk20 = 0;
        data.reset = 1;
        NiAVObject::RunCollisionCommand(a_object, data);
    }
    return result;
}
