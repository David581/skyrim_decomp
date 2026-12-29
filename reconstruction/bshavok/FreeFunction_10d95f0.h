// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; through hkpCdBody_b3fce0.h, hkpDefaultWorldMaintenanceMgr_b80d60.h and the other included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAgentNnEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared only there
// collisionQualityIndex: CRASHLOGGER_PDB(59818@2026.10.24); as in bhkCharRigidBodyController_109b640.h
// CopyCollisionEntries, a_collidable, a_entries: GUESS(low); as in FreeFunction_c03870.h
// CollectAgents_10d95f0, a_entity, a_minQuality, a_time, a_bodyStates, a_agents, unk00, unk11, kBodyUntouched, kBodyMoved, kBodyCollected, kMotionFixed: GUESS(low)
// hkpEntity, hkpMotion, hkpLinkedCollidable, hkpCollisionEntry: from hkpDefaultWorldMaintenanceMgr_b80d60.h; SampleTransform_c023c0: from FreeFunction_c02200.h; ScopedArray: from hkDefaultClassNameRegistry_b2e2f0.h; hkArray, hkpCollidable, g_containerHeapAllocator: from hkpCdBody_b3fce0.h; labelled there
// Adapted bodies: none in this file
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_c02200.h"
#include "hkDefaultClassNameRegistry_b2e2f0.h"
#include "hkpDefaultWorldMaintenanceMgr_b80d60.h"

// The collision agent between two collidables. Declared again as a partial view: the closest merged one, in bhkCharRigidBodyController_109b640.h,
// brings another hkArray and another hkpLinkedCollidable.
struct hkpAgentNnEntry
{
    std::uint8_t unk00[0x10];            // 00
    std::uint8_t collisionQualityIndex;  // 10
    std::uint8_t unk11[0x17];            // 11
};
static_assert(offsetof(hkpAgentNnEntry, collisionQualityIndex) == 0x10, "hkpAgentNnEntry::collisionQualityIndex offset");
static_assert(sizeof(hkpAgentNnEntry) == 0x28, "hkpAgentNnEntry size");

// The motion type of a body that never moves.
constexpr std::uint8_t kMotionFixed = 5;

// guess: how far the work on a body of the island has come
enum : std::uint8_t
{
    kBodyUntouched = 0,
    kBodyMoved = 1,      // its transform was taken to the time
    kBodyCollected = 8,  // from here on its agents are in the list
};

// Copies the contacts of a collidable. The merged FreeFunction_c03870.h declares it with another view of the entries.
void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<hkpCollisionEntry>& a_entries);  // callee at 0xc03870

// Adds the agents of a body to a list. The CrashLogger name list has this address as a member of hkpRigidBody without a name of its own
// (sub_140E2ED30); whether it is a member is open: it only reads the body, as an entity, and nothing else of that class is needed here. a_bodyStates has one state for each body, by its storageIndex.
void CollectAgents_10d95f0(const hkpEntity* a_entity, std::int32_t a_minQuality, float a_time, hkArray<std::uint8_t>& a_bodyStates, hkArray<hkpAgentNnEntry*>& a_agents);  // compared: 0x10d95f0
