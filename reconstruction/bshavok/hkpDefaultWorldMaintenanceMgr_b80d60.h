// Source exposure: mixed (FNV sibling names, through hkpSimulation_b6cee0.h; the executable's run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; the pinned image listing; through hkMotionState_b4f6a0.h, the sources named there).
// Code origin: written from the pinned image listing; the class view follows hkpDefaultWorldMaintenanceMgr_b80a80.h and the views of the world follow hkpContinuousSimulation_b6e800.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpDefaultWorldMaintenanceMgr, hkpWorld, hkpSimulation, hkpSimulationIsland, hkpEntity, hkpMotion: EXE_RTTI STANDIN; only what this function and the one in FreeFunction_10d95f0.h need is declared
// hkpDefaultWorldMaintenanceMgr::sub_140AA2770: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// simulation, activeSimulationIslands, collisionInput, entities, motion, motionState, hkpEntity::collidable, storageIndex, hkpMotion::type, collisionEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpProcessCollisionInput, hkpProcessCollisionInput::stepInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the time step is needed here
// hkpLinkedCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// hkpAgentNnEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// hkpCollisionEntry: GUESS(low) STANDIN; the type CollisionEntry nested in the collidable, named as in bhkCharRigidBodyController_109b640.h
// agentEntry, partner, currentTime, currentPsiTime, physicsDeltaTime, simulateUntilTime: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld::stepInfo, UpdateToi, a_oldTime, a_newTime, a_context, a_timeShift, a_world, a_stepInfo, resetTime, unk00, unk10, unk11, unk14, unk30, unk010, unk0A0, unk0FE, unk018, unk050, unk0D0: GUESS(low); offsets are from the listing
// stepDeltaTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged bshavok/hkpSimulation_b6cee0.h, hkpSimulation_stepDeltaTime in the sibling, declared only
// Integrate, Collide, AdvanceTime, a_deltaTime: GUESS(low); as in that header
// Slot01, Slot02, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12: GUESS(low); virtual slots; the first two are GetClassType and CalcContentStatistics of hkReferencedObject, which the included header does not declare as virtual, the names of the others are unknown
// hkMotionState, hkSweptTransform: from hkMotionState_b4f6a0.h; hkReferencedObject, hkArray, hkVector4, hkpCollidable: from hkpCdBody_b3fce0.h; labelled there
// Bases left out: hkpDefaultWorldMaintenanceMgr (hkpWorldMaintenanceMgr); hkpSimulationIsland (hkpConstraintOwner); hkpEntity (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMotionState_b4f6a0.h"

// The types of the world stand here once more, because no merged header has all the members used here. The closest ones are
// hkpContinuousSimulation_b6e800.h, which has neither the simulation nor the bodies of an island with their motion, and
// bhkUnaryAction_1090df0.h, which does not have the time step of the world.

// The two ends of a time step, its length and one over its length.
class hkStepInfo
{
public:
    alignas(16) float startTime;     // 00; aligned as in the merged hkpContinuousSimulation_b6e800.h; both steps lie at multiples of 16 in their classes
    float             endTime;       // 04
    float             deltaTime;     // 08
    float             invDeltaTime;  // 0C
};
static_assert(sizeof(hkStepInfo) == 0x10, "hkStepInfo size");

// What the collision agents get for a step.
struct hkpProcessCollisionInput
{
    std::uint8_t unk00[0x60];  // 00
    hkStepInfo   stepInfo;     // 60
};
static_assert(offsetof(hkpProcessCollisionInput, stepInfo) == 0x60, "hkpProcessCollisionInput::stepInfo offset");

// How a body moves.
class hkpMotion : public hkReferencedObject
{
public:
    std::uint8_t  type;         // 10
    std::uint8_t  unk11[0xF];   // 11
    hkMotionState motionState;  // 20
};
static_assert(offsetof(hkpMotion, motionState) == 0x20, "hkpMotion::motionState offset");

struct hkpAgentNnEntry;
class hkpLinkedCollidable;

// One contact in the list of a collidable.
struct hkpCollisionEntry
{
    hkpAgentNnEntry*           agentEntry;  // 00
    const hkpLinkedCollidable* partner;     // 08
};
static_assert(sizeof(hkpCollisionEntry) == 0x10, "hkpCollisionEntry size");

// A collidable that knows what it touches.
class hkpLinkedCollidable : public hkpCollidable
{
public:
    std::uint8_t               unk30[0x40];       // 30
    hkArray<hkpCollisionEntry> collisionEntries;  // 70
};
static_assert(offsetof(hkpLinkedCollidable, collisionEntries) == 0x70, "hkpLinkedCollidable::collisionEntries offset");

// A body that the simulation moves.
class hkpEntity : public hkReferencedObject
{
public:
    std::uint8_t        unk010[0x10];  // 010
    hkpLinkedCollidable collidable;    // 020
    std::uint8_t        unk0A0[0x5C];  // 0A0
    std::uint16_t       storageIndex;  // 0FC
    std::uint8_t        unk0FE[0x52];  // 0FE
    hkpMotion           motion;        // 150
};
static_assert(offsetof(hkpEntity, collidable) == 0x20, "hkpEntity::collidable offset");
static_assert(offsetof(hkpEntity, storageIndex) == 0xFC, "hkpEntity::storageIndex offset");
static_assert(offsetof(hkpEntity, motion) == 0x150, "hkpEntity::motion offset");

// Bodies that can touch each other.
// Declared again because hkpSimulationIsland_b7f270.h, which has UpdateToi, does not have the entities.
class hkpSimulationIsland
{
public:
    void UpdateToi(float a_oldTime, float a_newTime, void* a_context);  // callee at 0xb7f270

    std::uint8_t        unk00[0x60];  // 00
    hkArray<hkpEntity*> entities;     // 60
};
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");

// Steps a world.
class hkpSimulation : public hkReferencedObject
{
public:
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual std::uint32_t stepDeltaTime(float a_deltaTime);  // 03
    virtual void          Integrate(float a_deltaTime);      // 04
    virtual std::uint32_t Collide();                         // 05
    virtual void          AdvanceTime();                     // 06
    virtual void Slot07();                   // 07
    virtual void Slot08();                   // 08
    virtual void Slot09();                   // 09
    virtual void Slot0A();                   // 0A
    virtual void Slot0B();                   // 0B
    virtual void Slot0C();                   // 0C
    virtual void Slot0D();                   // 0D
    virtual void Slot0E();                   // 0E
    virtual void Slot0F();                   // 0F
    virtual void Slot10();                   // 10
    virtual void Slot11();                   // 11
    // guess: moves the times that the kind of simulation keeps itself.
    virtual void Slot12(float a_timeShift);  // 12

    std::uint8_t unk10[0x14];        // 10
    float        currentTime;        // 24
    float        currentPsiTime;     // 28
    float        physicsDeltaTime;   // 2C
    float        simulateUntilTime;  // 30
};
static_assert(offsetof(hkpSimulation, simulateUntilTime) == 0x30, "hkpSimulation::simulateUntilTime offset");

// The physics world.
class hkpWorld : public hkReferencedObject
{
public:
    hkpSimulation*                simulation;               // 010
    std::uint8_t                  unk018[0x28];             // 018
    hkArray<hkpSimulationIsland*> activeSimulationIslands;  // 040
    std::uint8_t                  unk050[0x78];             // 050
    hkpProcessCollisionInput*     collisionInput;           // 0C8
    std::uint8_t                  unk0D0[0x1E0];            // 0D0
    hkStepInfo                    stepInfo;                 // 2B0
};
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "hkpWorld::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, collisionInput) == 0xC8, "hkpWorld::collisionInput offset");
static_assert(offsetof(hkpWorld, stepInfo) == 0x2B0, "hkpWorld::stepInfo offset");

// Keeps a physics world in order between steps.
// Declared again because hkpDefaultWorldMaintenanceMgr_b80a80.h brings a hkpWorld without the simulation, the active islands and the time step.
class hkpDefaultWorldMaintenanceMgr : public hkReferencedObject
{
public:
    void sub_140AA2770(hkpWorld* a_world, hkStepInfo& a_stepInfo);  // compared: 0xb80d60

    float resetTime;  // 10, a guess: the time that the start of the step becomes
    float unk14;      // 14, a guess: the time from which on the callers do this
};
static_assert(offsetof(hkpDefaultWorldMaintenanceMgr, resetTime) == 0x10, "hkpDefaultWorldMaintenanceMgr::resetTime offset");
