// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; through bshavok/hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCinfo_b4e330: EXE_RTTI STANDIN; hkpWorldCinfo there, the address suffix is added here
// contactRestingVelocity, maxEntriesPerToiMidphaseCollideTask, maxEntriesPerToiNarrowphaseCollideTask: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk28, unkD4, a_flag: GUESS(low); parts that are not read here, named by offset
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
// unk18, unk2A, unk2C, unk30, unk38, unk40, unk48, unk58, unk60, unk74, unk78, unk87, unk9D, unk9E, unkAA, unkC9, unkCA, unkEB, unkF2, unkF9, unkFA, unkFC: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// broadPhaseQuerySize, broadPhaseBorderBehaviour, mtPostponeAndSortBroadPhaseBorderCallbacks, useKdTree, useMultipleTree, treeUpdateType, autoUpdateKdTree, collisionTolerance, expectedMaxLinearVelocity, sizeOfToiEventQueue, expectedMinPsiDeltaTime, broadPhaseNumMarkers, contactPointGeneration, allowToSkipConfirmedCallbacks, useHybridBroadphase, solverTau, solverDamp, solverIterations, solverMicrosteps, maxConstraintViolation, forceCoherentConstraintOrderingInSolver, snapCollisionToConvexEdgeThreshold, snapCollisionToConcaveEdgeThreshold, enableToiWeldRejection, enableDeprecatedWelding, iterativeLinearCastEarlyOutDistance, iterativeLinearCastMaxIterations, deactivationNumInactiveFramesSelectFlag0, deactivationNumInactiveFramesSelectFlag1, deactivationIntegrateCounter, shouldActivateOnRigidBodyTransformChange, deactivationReferenceDistance, toiCollisionResponseRotateNormal, maxSectorsPerMidphaseCollideTask, maxSectorsPerNarrowphaseCollideTask, processToisMultithreaded, maxNumToiCollisionPairsSinglethreaded, numToisTillAllowedPenetrationSimplifiedToi, numToisTillAllowedPenetrationToi, numToisTillAllowedPenetrationToiHigher, numToisTillAllowedPenetrationToiForced, enableDeactivation, simulationType, enableSimulationIslands, minDesiredIslandSize, processActionsInSingleThread, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob, frameMarkerPsiSnap, fireCollisionCallbacks: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

// The merged hkpWorldCinfo has no constructor for loaded objects and leaves the three settings that this one
// fills in unnamed; its header declares an hkReferencedObject of its own.
class hkpWorldCinfo_b4e330 : public hkReferencedObject
{
public:
    hkpWorldCinfo_b4e330(hkFinishLoadedObjectFlag a_flag);  // compared: 0xb4e330
    ~hkpWorldCinfo_b4e330() override;

    std::uint64_t unk10;                                                      // 10
    std::uint64_t unk18;                                                      // 18
    std::uint32_t broadPhaseQuerySize;                                        // 20
    float         contactRestingVelocity;                                     // 24
    std::uint8_t  broadPhaseBorderBehaviour;                                  // 28
    bool          mtPostponeAndSortBroadPhaseBorderCallbacks;                 // 29
    std::uint16_t unk2A;                                                      // 2A
    std::uint32_t unk2C;                                                      // 2C
    std::uint64_t unk30;                                                      // 30
    std::uint64_t unk38;                                                      // 38
    std::uint64_t unk40;                                                      // 40
    std::uint64_t unk48;                                                      // 48
    bool          useKdTree;                                                  // 50
    bool          useMultipleTree;                                            // 51
    std::uint8_t  treeUpdateType;                                             // 52
    bool          autoUpdateKdTree;                                           // 53
    float         collisionTolerance;                                         // 54
    std::uint64_t unk58;                                                      // 58
    std::uint64_t unk60;                                                      // 60
    float         expectedMaxLinearVelocity;                                  // 68
    std::uint32_t sizeOfToiEventQueue;                                        // 6C
    float         expectedMinPsiDeltaTime;                                    // 70
    std::uint32_t unk74;                                                      // 74
    std::uint64_t unk78;                                                      // 78
    std::uint32_t broadPhaseNumMarkers;                                       // 80
    std::uint8_t  contactPointGeneration;                                     // 84
    bool          allowToSkipConfirmedCallbacks;                              // 85
    bool          useHybridBroadphase;                                        // 86
    std::uint8_t  unk87;                                                      // 87
    float         solverTau;                                                  // 88
    float         solverDamp;                                                 // 8C
    std::uint32_t solverIterations;                                           // 90
    std::uint32_t solverMicrosteps;                                           // 94
    float         maxConstraintViolation;                                     // 98
    bool          forceCoherentConstraintOrderingInSolver;                    // 9C
    std::uint8_t  unk9D;                                                      // 9D
    std::uint16_t unk9E;                                                      // 9E
    float         snapCollisionToConvexEdgeThreshold;                         // A0
    float         snapCollisionToConcaveEdgeThreshold;                        // A4
    bool          enableToiWeldRejection;                                     // A8
    bool          enableDeprecatedWelding;                                    // A9
    std::uint16_t unkAA;                                                      // AA
    float         iterativeLinearCastEarlyOutDistance;                        // AC
    std::uint32_t iterativeLinearCastMaxIterations;                           // B0
    std::uint8_t  deactivationNumInactiveFramesSelectFlag0;                   // B4
    std::uint8_t  deactivationNumInactiveFramesSelectFlag1;                   // B5
    std::uint8_t  deactivationIntegrateCounter;                               // B6
    bool          shouldActivateOnRigidBodyTransformChange;                   // B7
    float         deactivationReferenceDistance;                              // B8
    float         toiCollisionResponseRotateNormal;                           // BC
    std::uint32_t maxSectorsPerMidphaseCollideTask;                           // C0
    std::uint32_t maxSectorsPerNarrowphaseCollideTask;                        // C4
    bool          processToisMultithreaded;                                   // C8
    std::uint8_t  unkC9;                                                      // C9
    std::uint16_t unkCA;                                                      // CA
    std::int32_t  maxEntriesPerToiMidphaseCollideTask;                        // CC
    std::int32_t  maxEntriesPerToiNarrowphaseCollideTask;                     // D0
    std::uint32_t maxNumToiCollisionPairsSinglethreaded;                      // D4
    float         numToisTillAllowedPenetrationSimplifiedToi;                 // D8
    float         numToisTillAllowedPenetrationToi;                           // DC
    float         numToisTillAllowedPenetrationToiHigher;                     // E0
    float         numToisTillAllowedPenetrationToiForced;                     // E4
    bool          enableDeactivation;                                         // E8
    std::uint8_t  simulationType;                                             // E9
    bool          enableSimulationIslands;                                    // EA
    std::uint8_t  unkEB;                                                      // EB
    std::uint32_t minDesiredIslandSize;                                       // EC
    bool          processActionsInSingleThread;                               // F0
    bool          allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;  // F1
    std::uint16_t unkF2;                                                      // F2
    float         frameMarkerPsiSnap;                                         // F4
    bool          fireCollisionCallbacks;                                     // F8
    std::uint8_t  unkF9;                                                      // F9
    std::uint16_t unkFA;                                                      // FA
    std::uint32_t unkFC;                                                      // FC
};
static_assert(offsetof(hkpWorldCinfo_b4e330, contactRestingVelocity) == 0x24, "resting velocity offset");
static_assert(offsetof(hkpWorldCinfo_b4e330, maxEntriesPerToiMidphaseCollideTask) == 0xCC, "midphase entries offset");
static_assert(sizeof(hkpWorldCinfo_b4e330) == 0x100, "the size CrashLogger gives");
