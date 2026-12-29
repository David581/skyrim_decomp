// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; through hkpCdBody_b3fce0.h, hkpDefaultWorldMaintenanceMgr_b80d60.h and the other included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; GetEntity follows the merged bshavok/hkpCollidableMediator_1160c70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetEntity, entries, entry, partner, state, a_collidable: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10d95f0 CollectAgents_10d95f0
// Adapted bodies: GetEntity, from GetOwner in bshavok/hkpCollidableMediator_1160c70.h (this project, MIT)
#include "FreeFunction_10d95f0.h"

// The body that a collidable is a part of.
inline hkpEntity* GetEntity(const hkpCollidable* a_collidable)
{
    return reinterpret_cast<hkpEntity*>(const_cast<char*>(reinterpret_cast<const char*>(a_collidable)) + a_collidable->ownerOffset);
}

// Adds every agent of a quality that is high enough, unless the other body can move and its agents are already in the list.
// Another body that can move and was not touched yet is moved to its place at the time.
void CollectAgents_10d95f0(const hkpEntity* a_entity, std::int32_t a_minQuality, float a_time, hkArray<std::uint8_t>& a_bodyStates, hkArray<hkpAgentNnEntry*>& a_agents)
{
    ScopedArray<hkpCollisionEntry> entries;
    CopyCollisionEntries(a_entity->collidable, entries);
    for (std::int32_t i = 0; i < entries._size; ++i) {
        const hkpCollisionEntry& entry = entries._data[i];
        if (a_minQuality > entry.agentEntry->collisionQualityIndex) {
            continue;
        }
        hkpEntity* const partner = GetEntity(entry.partner);
        if (partner->motion.type != kMotionFixed && a_bodyStates._data[partner->storageIndex] >= kBodyCollected) {
            continue;
        }
        if (partner->motion.type != kMotionFixed && a_bodyStates._data[partner->storageIndex] == kBodyUntouched) {
            a_bodyStates._data[partner->storageIndex] = kBodyMoved;
            hkMotionState& state = partner->motion.motionState;
            SampleTransform_c023c0(state.sweptTransform, a_time, state.transform);
        }
        a_agents.PushBack(g_containerHeapAllocator, entry.agentEntry);
    }
}
