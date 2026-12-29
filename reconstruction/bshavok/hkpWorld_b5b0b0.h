// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld_b5b0b0: CRASHLOGGER_PDB(59818@2026.10.24); hkpWorld there, the address suffix is added here; hkpSimulation_b5b0b0, hkpSimulationIsland_b5b0b0, hkpEntity_b5b0b0 and hkpAction_b5b0b0 likewise
// simulation, activeSimulationIslands, inactiveSimulationIslands, broadPhase, kdTreeManager, autoUpdateTree, useHybridBroadphase, physicsDeltaTime, storageIndex, isInActiveIslandsArray, entities, island, simulationIsland, motionType, actions: CRASHLOGGER_PDB(59818@2026.10.24)
// stepDeltaTime, finishMtStep, attachActionToEntity, markTreeDirty, hkpStepResult, hkpSimulation, hkpWorld, hkJobQueue, hkJobThreadPool, hkpBroadPhase: SYMBOLS(tesv-2013-map)
// markForWrite, unmarkForWrite, checkDeterminism, updateTree, addAction, removeAction, HybridBroadPhaseStep, g_hybridBroadPhaseStep_3265218, HkpActionArray, data, size, capacityAndFlags, kStepResultSuccess, kMotionFixed, kNotStored, kCapacityMask, Unk_01, Unk_02, Unk_04, Unk_05, Unk_06, Unk_07, unk00, unk08, unk18, unk2E, unk33, unk60, unk99, unk138, unk161, a_deltaTime, a_jobQueue, a_threadPool, a_action, a_entity: GUESS(low)
// hkpSimulation_b5b0b0, hkpSimulationIsland_b5b0b0, hkpAction_b5b0b0, hkpEntity_b5b0b0, hkpWorld_b5b0b0: STANDIN GUESS(low); partial view
// unk0C, unk14, unk20, unk10, unk31, unk34, unk38, unk48, unk50, unk5C, unk28, unk30, unk40, unk58, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkD0, unkD8, unkEC, unk100, unk108, unk110, unk118, unk120, unk128, unk13B, unk140, unk148, unk150, unk158, unk162, unk164, unk168, unk170, unk178, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk280, unk288, unk290, unk298, unk81, unk82, unk84, unk9A, unk9C, unk102, unk104, unk114, unk122, unk134: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// memSizeAndFlags, referenceCount, determinismCheckFrameCounter, world, currentTime, currentPsiTime, numConstraints, dirtyListIndex, splitCheckFrameCounter, timeSinceLastHighFrequencyCheck, timeSinceLastLowFrequencyCheck, timeOfDeactivation, userData, treeData, limitContactImpulseUtilAndFlag, damageMultiplier, breakableBody, solverData, contactPointCallbackDelay, autoRemoveLevel, numShapeKeysInContactPointProperties, responseModifierFlags, uid, fixedIsland, fixedRigidBody, maintenanceMgr, assertOnRunningOutOfSolverMemory, broadPhaseDispatcher, phantomBroadPhaseListener, entityEntityBroadPhaseListener, broadPhaseBorderListener, multithreadedSimulationJobData, collisionInput, collisionFilter, collisionDispatcher, convexListFilter, pendingOperations, pendingOperationsCount, pendingBodyOperationsCount, criticalOperationsLockCount, criticalOperationsLockCountForPhantoms, blockExecutingPendingOperations, criticalOperationsAllowed, pendingOperationQueues, pendingOperationQueueCount, processActionsInSingleThread, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob, minDesiredIslandSize, modifyConstraintCriticalSection, isLocked, islandDirtyListCriticalSection, propertyMasterLock, wantSimulationIslands: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class hkJobQueue;
class hkJobThreadPool;
class hkpBroadPhase;
struct hkpAction_b5b0b0;
struct hkpEntity_b5b0b0;

// What a simulation step reports; only success is told apart here.
enum hkpStepResult : std::int32_t
{
    kStepResultSuccess = 0,
};

// The simulation strategy a world runs. The slots before finishMtStep that no compared function calls keep their numbers.
class hkpSimulation_b5b0b0
{
public:
    virtual ~hkpSimulation_b5b0b0();                                                                  // 00
    virtual void Unk_01();                                                                            // 01
    virtual void Unk_02();                                                                            // 02
    virtual hkpStepResult stepDeltaTime(float a_deltaTime);                                           // 03
    virtual void Unk_04();                                                                            // 04
    virtual void Unk_05();                                                                            // 05
    virtual void Unk_06();                                                                            // 06
    virtual void Unk_07();                                                                            // 07
    virtual hkpStepResult finishMtStep(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool);        // 08

    std::uint16_t memSizeAndFlags;               // 08
    std::uint16_t referenceCount;                // 0A
    std::uint32_t unk0C;                         // 0C
    std::uint32_t determinismCheckFrameCounter;  // 10
    std::uint32_t unk14;                         // 14
    void*         world;                         // 18
    std::uint32_t unk20;                         // 20
    float         currentTime;                   // 24
    float         currentPsiTime;                // 28
    float         physicsDeltaTime;              // 2C
};
static_assert(offsetof(hkpSimulation_b5b0b0, physicsDeltaTime) == 0x2C, "hkpSimulation_b5b0b0::physicsDeltaTime offset");

struct hkpSimulationIsland_b5b0b0
{
    static constexpr std::uint16_t kNotStored = 0xFFFF;

    void removeAction_b7be10(hkpAction_b5b0b0* a_action);  // callee at 0xb7be10, declared only
    void addAction_b7bda0(hkpAction_b5b0b0* a_action);  // callee at 0xb7bda0, declared only

    std::uint64_t unk00;                   // 00
    std::uint16_t memSizeAndFlags;         // 08
    std::uint16_t referenceCount;          // 0A
    std::uint32_t unk0C;                   // 0C
    std::uint64_t unk10;                   // 10
    std::uint64_t unk18;                   // 18
    void*         world;                   // 20
    std::uint32_t numConstraints;          // 28
    std::uint16_t storageIndex;            // 2C
    std::uint16_t dirtyListIndex;          // 2E
    std::uint8_t  splitCheckFrameCounter;  // 30
    std::uint8_t  unk31;                   // 31
    std::uint8_t isInActiveIslandsArray : 2;  // 32
    std::uint8_t               unk33;                            // 33
    std::uint32_t              unk34;                            // 34
    std::uint64_t              unk38;                            // 38
    float                      timeSinceLastHighFrequencyCheck;  // 40
    float                      timeSinceLastLowFrequencyCheck;   // 44
    std::uint64_t              unk48;                            // 48
    std::uint64_t              unk50;                            // 50
    float                      timeOfDeactivation;               // 58
    std::uint32_t              unk5C;                            // 5C
    hkArray<hkpEntity_b5b0b0*> entities;                         // 60
};
static_assert(offsetof(hkpSimulationIsland_b5b0b0, storageIndex) == 0x2C, "hkpSimulationIsland_b5b0b0::storageIndex offset");
static_assert(offsetof(hkpSimulationIsland_b5b0b0, unk33) == 0x33, "hkpSimulationIsland_b5b0b0::isInActiveIslandsArray offset");
static_assert(offsetof(hkpSimulationIsland_b5b0b0, entities) == 0x60, "hkpSimulationIsland_b5b0b0::entities offset");

struct hkpAction_b5b0b0
{
    std::uint64_t               unk00;            // 00
    std::uint16_t               memSizeAndFlags;  // 08
    std::uint16_t               referenceCount;   // 0A
    std::uint32_t               unk0C;            // 0C
    void*                       world;            // 10
    hkpSimulationIsland_b5b0b0* island;           // 18
};
static_assert(offsetof(hkpAction_b5b0b0, island) == 0x18, "hkpAction_b5b0b0::island offset");

// Havok's array with 16-bit counts. The merged hkSmallArray is in hkpEntity_b4af40.h, whose hkpEntity clashes with
// the one of bhkRigidBody.h, which the world operations need.
struct HkpActionArray
{
    static constexpr std::uint16_t kCapacityMask = 0x3FFF;

    hkpAction_b5b0b0** data;              // 00
    std::uint16_t      size;              // 08
    std::uint16_t      capacityAndFlags;  // 0A
};

// The merged hkpEntity of bhkRigidBody.h keeps the island and the actions in unnamed ranges.
struct hkpEntity_b5b0b0
{
    static constexpr std::uint8_t kMotionFixed = 5;

    std::uint64_t               unk00;                                 // 000
    std::uint16_t               memSizeAndFlags;                       // 008
    std::uint16_t               referenceCount;                        // 00A
    std::uint32_t               unk0C;                                 // 00C
    void*                       world;                                 // 010
    std::uint64_t               userData;                              // 018
    std::uint64_t               unk20;                                 // 020
    std::uint64_t               unk28;                                 // 028
    std::uint64_t               unk30;                                 // 030
    std::uint64_t               unk38;                                 // 038
    std::uint64_t               unk40;                                 // 040
    std::uint64_t               unk48;                                 // 048
    std::uint64_t               unk50;                                 // 050
    std::uint64_t               unk58;                                 // 058
    std::uint64_t               unk60;                                 // 060
    std::uint64_t               unk68;                                 // 068
    std::uint64_t               unk70;                                 // 070
    std::uint64_t               unk78;                                 // 078
    std::uint64_t               unk80;                                 // 080
    std::uint64_t               unk88;                                 // 088
    std::uint64_t               unk90;                                 // 090
    std::uint64_t               unk98;                                 // 098
    std::uint64_t               unkA0;                                 // 0A0
    std::uint64_t               unkA8;                                 // 0A8
    std::uint64_t               unkB0;                                 // 0B0
    std::uint64_t               unkB8;                                 // 0B8
    std::uint64_t               unkC0;                                 // 0C0
    void*                       treeData;                              // 0C8
    std::uint64_t               unkD0;                                 // 0D0
    std::uint64_t               unkD8;                                 // 0D8
    void*                       limitContactImpulseUtilAndFlag;        // 0E0
    float                       damageMultiplier;                      // 0E8
    std::uint32_t               unkEC;                                 // 0EC
    void*                       breakableBody;                         // 0F0
    std::uint32_t               solverData;                            // 0F8
    std::uint16_t               storageIndex;                          // 0FC
    std::uint16_t               contactPointCallbackDelay;             // 0FE
    std::uint64_t               unk100;                                // 100
    std::uint64_t               unk108;                                // 108
    std::uint64_t               unk110;                                // 110
    std::uint64_t               unk118;                                // 118
    std::uint64_t               unk120;                                // 120
    std::uint64_t               unk128;                                // 128
    hkpSimulationIsland_b5b0b0* simulationIsland;                      // 130
    std::uint8_t                autoRemoveLevel;                       // 138
    std::uint8_t                numShapeKeysInContactPointProperties;  // 139
    std::uint8_t                responseModifierFlags;                 // 13A
    std::uint8_t                unk13B;                                // 13B
    std::uint32_t               uid;                                   // 13C
    std::uint64_t               unk140;                                // 140
    std::uint64_t               unk148;                                // 148
    std::uint64_t               unk150;                                // 150
    std::uint64_t               unk158;                                // 158
    std::uint8_t                motionType;                            // 160
    std::uint8_t                unk161;                                // 161
    std::uint16_t               unk162;                                // 162
    std::uint32_t               unk164;                                // 164
    std::uint64_t               unk168;                                // 168
    std::uint64_t               unk170;                                // 170
    std::uint64_t               unk178;                                // 178
    std::uint64_t               unk180;                                // 180
    std::uint64_t               unk188;                                // 188
    std::uint64_t               unk190;                                // 190
    std::uint64_t               unk198;                                // 198
    std::uint64_t               unk1A0;                                // 1A0
    std::uint64_t               unk1A8;                                // 1A8
    std::uint64_t               unk1B0;                                // 1B0
    std::uint64_t               unk1B8;                                // 1B8
    std::uint64_t               unk1C0;                                // 1C0
    std::uint64_t               unk1C8;                                // 1C8
    std::uint64_t               unk1D0;                                // 1D0
    std::uint64_t               unk1D8;                                // 1D8
    std::uint64_t               unk1E0;                                // 1E0
    std::uint64_t               unk1E8;                                // 1E8
    std::uint64_t               unk1F0;                                // 1F0
    std::uint64_t               unk1F8;                                // 1F8
    std::uint64_t               unk200;                                // 200
    std::uint64_t               unk208;                                // 208
    std::uint64_t               unk210;                                // 210
    std::uint64_t               unk218;                                // 218
    std::uint64_t               unk220;                                // 220
    std::uint64_t               unk228;                                // 228
    std::uint64_t               unk230;                                // 230
    std::uint64_t               unk238;                                // 238
    std::uint64_t               unk240;                                // 240
    std::uint64_t               unk248;                                // 248
    std::uint64_t               unk250;                                // 250
    std::uint64_t               unk258;                                // 258
    std::uint64_t               unk260;                                // 260
    std::uint64_t               unk268;                                // 268
    std::uint64_t               unk270;                                // 270
    std::uint64_t               unk278;                                // 278
    std::uint64_t               unk280;                                // 280
    std::uint64_t               unk288;                                // 288
    std::uint64_t               unk290;                                // 290
    std::uint64_t               unk298;                                // 298
    HkpActionArray              actions;                               // 2A0
};
static_assert(offsetof(hkpEntity_b5b0b0, simulationIsland) == 0x130, "hkpEntity_b5b0b0::simulationIsland offset");
static_assert(offsetof(hkpEntity_b5b0b0, motionType) == 0x160, "hkpEntity_b5b0b0::motionType offset");
static_assert(offsetof(hkpEntity_b5b0b0, actions) == 0x2A0, "hkpEntity_b5b0b0::actions offset");

// The step of the optional hybrid broad phase; null unless it was installed.
using HybridBroadPhaseStep = void (*)(hkpBroadPhase* a_broadPhase, float a_deltaTime);
extern HybridBroadPhaseStep g_hybridBroadPhaseStep_3265218;  // external: 0x3265218

// The merged hkpWorld views end before these members or leave them unnamed, and the merged units of the callees
// each name the world by a placeholder of their own; here all of them are called on one object.
class hkpWorld_b5b0b0
{
public:
    // Advances the world by a_deltaTime in the calling thread.
    hkpStepResult stepDeltaTime(float a_deltaTime);  // compared: 0xb5b0b0
    // Ends a step that several threads worked on.
    hkpStepResult finishMtStep(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool);  // compared: 0xb5b320
    // Lists an action at an entity and brings the entity and the action into one island.
    void attachActionToEntity(hkpAction_b5b0b0* a_action, hkpEntity_b5b0b0* a_entity);  // compared: 0xb5c060

    void markForWrite_b58b50();  // callee at 0xb58b50, declared only
    void unmarkForWrite_b58b80();  // callee at 0xb58b80, declared only
    void checkDeterminism_b7c220();  // callee at 0xb7c220, declared only
    void markTreeDirty_b5c310();  // callee at 0xb5c310, declared only
    // The callers pass both arguments on; the merged unit of the callee declares none, as it only hands them through.
    void updateTree_b5c330(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool);  // callee at 0xb5c330, declared only

    std::uint64_t                        unk00;                                                      // 000
    std::uint16_t                        memSizeAndFlags;                                            // 008
    std::uint16_t                        referenceCount;                                             // 00A
    std::uint32_t                        unk0C;                                                      // 00C
    hkpSimulation_b5b0b0*                simulation;                                                 // 010
    std::uint64_t                        unk18;                                                      // 018
    std::uint64_t                        unk20;                                                      // 020
    std::uint64_t                        unk28;                                                      // 028
    void*                                fixedIsland;                                                // 030
    void*                                fixedRigidBody;                                             // 038
    hkArray<hkpSimulationIsland_b5b0b0*> activeSimulationIslands;                                    // 040
    hkArray<hkpSimulationIsland_b5b0b0*> inactiveSimulationIslands;                                  // 050
    std::uint64_t                        unk60;                                                      // 060
    std::uint64_t                        unk68;                                                      // 068
    void*                                maintenanceMgr;                                             // 070
    std::uint64_t                        unk78;                                                      // 078
    bool                                 assertOnRunningOutOfSolverMemory;                           // 080
    std::uint8_t                         unk81;                                                      // 081
    std::uint16_t                        unk82;                                                      // 082
    std::uint32_t                        unk84;                                                      // 084
    hkpBroadPhase*                       broadPhase;                                                 // 088
    void*                                kdTreeManager;                                              // 090
    bool                                 autoUpdateTree;                                             // 098
    std::uint8_t                         unk99;                                                      // 099
    std::uint16_t                        unk9A;                                                      // 09A
    std::uint32_t                        unk9C;                                                      // 09C
    void*                                broadPhaseDispatcher;                                       // 0A0
    void*                                phantomBroadPhaseListener;                                  // 0A8
    void*                                entityEntityBroadPhaseListener;                             // 0B0
    void*                                broadPhaseBorderListener;                                   // 0B8
    void*                                multithreadedSimulationJobData;                             // 0C0
    void*                                collisionInput;                                             // 0C8
    void*                                collisionFilter;                                            // 0D0
    void*                                collisionDispatcher;                                        // 0D8
    void*                                convexListFilter;                                           // 0E0
    void*                                pendingOperations;                                          // 0E8
    std::uint32_t                        pendingOperationsCount;                                     // 0F0
    std::uint32_t                        pendingBodyOperationsCount;                                 // 0F4
    std::uint32_t                        criticalOperationsLockCount;                                // 0F8
    std::uint32_t                        criticalOperationsLockCountForPhantoms;                     // 0FC
    bool                                 blockExecutingPendingOperations;                            // 100
    bool                                 criticalOperationsAllowed;                                  // 101
    std::uint16_t                        unk102;                                                     // 102
    std::uint32_t                        unk104;                                                     // 104
    void*                                pendingOperationQueues;                                     // 108
    std::uint32_t                        pendingOperationQueueCount;                                 // 110
    std::uint32_t                        unk114;                                                     // 114
    std::uint64_t                        unk118;                                                     // 118
    bool                                 processActionsInSingleThread;                               // 120
    bool                                 allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;  // 121
    std::uint16_t                        unk122;                                                     // 122
    std::uint32_t                        minDesiredIslandSize;                                       // 124
    void*                                modifyConstraintCriticalSection;                            // 128
    std::uint32_t                        isLocked;                                                   // 130
    std::uint32_t                        unk134;                                                     // 134
    void*                                islandDirtyListCriticalSection;                             // 138
    void*                                propertyMasterLock;                                         // 140
    bool                                 wantSimulationIslands;                                      // 148
    bool                                 useHybridBroadphase;                                        // 149
};
static_assert(offsetof(hkpWorld_b5b0b0, simulation) == 0x10, "hkpWorld_b5b0b0::simulation offset");
static_assert(offsetof(hkpWorld_b5b0b0, activeSimulationIslands) == 0x40, "hkpWorld_b5b0b0::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld_b5b0b0, broadPhase) == 0x88, "hkpWorld_b5b0b0::broadPhase offset");
static_assert(offsetof(hkpWorld_b5b0b0, useHybridBroadphase) == 0x149, "hkpWorld_b5b0b0::useHybridBroadphase offset");
