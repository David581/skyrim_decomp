// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through hkVector4_b06940.h, a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: default construction from the pinned listing. Layout adapted from bshavok/hkpWorldCinfo_2d0920.h (CommonLibSSE-NG, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCinfo: EXE_RTTI STANDIN; the existing 2d0920 view lacks a default constructor for the world and its smart pointers.
// gravity, broadPhaseQuerySize, contactRestingVelocity, broadPhaseBorderBehaviour, mtPostponeAndSortBroadPhaseBorderCallbacks, broadPhaseWorldAabb, useKdTree, useMultipleTree, treeUpdateType, autoUpdateKdTree, collisionTolerance, collisionFilter, convexListFilter, expectedMaxLinearVelocity, sizeOfToiEventQueue, expectedMinPsiDeltaTime, memoryWatchDog, broadPhaseNumMarkers, contactPointGeneration, allowToSkipConfirmedCallbacks, useHybridBroadphase, solverTau, solverDamp, solverIterations, solverMicrosteps, maxConstraintViolation, forceCoherentConstraintOrderingInSolver, snapCollisionToConvexEdgeThreshold, snapCollisionToConcaveEdgeThreshold, enableToiWeldRejection, enableDeprecatedWelding, iterativeLinearCastEarlyOutDistance, iterativeLinearCastMaxIterations, deactivationNumInactiveFramesSelectFlag0, deactivationNumInactiveFramesSelectFlag1, deactivationIntegrateCounter, shouldActivateOnRigidBodyTransformChange, deactivationReferenceDistance, toiCollisionResponseRotateNormal, maxSectorsPerMidphaseCollideTask, maxSectorsPerNarrowphaseCollideTask, processToisMultithreaded, maxEntriesPerToiMidphaseCollideTask, maxEntriesPerToiNarrowphaseCollideTask, maxNumToiCollisionPairsSinglethreaded, numToisTillAllowedPenetrationSimplifiedToi, numToisTillAllowedPenetrationToi, numToisTillAllowedPenetrationToiHigher, numToisTillAllowedPenetrationToiForced, enableDeactivation, simulationType, enableSimulationIslands, minDesiredIslandSize, processActionsInSingleThread, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob, frameMarkerPsiSnap, fireCollisionCallbacks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the four from expectedMaxLinearVelocity to memoryWatchDog lie elsewhere than its offset comments say; its one-byte enumerations are plain bytes here
// WorldBounds, lower, upper: GUESS(low) STANDIN; local view of the community hkAabb, with renamed bounds
// hkpCollisionFilter, hkWorldMemoryAvailableWatchDog: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObjectInlineView, hkVector4, hkRefPtr, _ptr, hkpConvexListFilter: declared and labelled in the included headers
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearReference, a_ptr, T, kHalfWorldSize, kNoLimit: GUESS(low)
#pragma once

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpConvexListFilter.h"
#include "bshavok/hkVector4_b06940.h"

class hkpCollisionFilter : public hkReferencedObjectInlineView
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

class hkWorldMemoryAvailableWatchDog : public hkReferencedObjectInlineView
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Drop the held reference before clearing the pointer.
template <class T>
inline void ClearReference(hkRefPtr<T>& a_ptr)
{
    if (a_ptr._ptr) {
        a_ptr._ptr->RemoveReference();
    }
    a_ptr._ptr = nullptr;
}

class hkpWorldCinfo : public hkReferencedObjectInlineView
{
public:
    struct WorldBounds
    {
        hkVector4 lower;
        hkVector4 upper;
    };

    hkpWorldCinfo();
    ~hkpWorldCinfo() override;

    hkVector4                                       gravity;                                                    // 10
    std::int32_t                                    broadPhaseQuerySize;                                        // 20
    float                                           contactRestingVelocity;                                     // 24
    std::int8_t                                     broadPhaseBorderBehaviour;                                  // 28
    bool                                            mtPostponeAndSortBroadPhaseBorderCallbacks;                 // 29
    WorldBounds                                     broadPhaseWorldAabb;                                        // 30
    bool                                            useKdTree;                                                  // 50
    bool                                            useMultipleTree;                                            // 51
    std::int8_t                                     treeUpdateType;                                             // 52
    bool                                            autoUpdateKdTree;                                           // 53
    float                                           collisionTolerance;                                         // 54
    hkRefPtr<hkpCollisionFilter>             collisionFilter;                                            // 58
    hkRefPtr<hkpConvexListFilter>            convexListFilter;                                           // 60
    float                                           expectedMaxLinearVelocity;                                  // 68
    std::int32_t                                    sizeOfToiEventQueue;                                        // 6C
    float                                           expectedMinPsiDeltaTime;                                    // 70
    hkRefPtr<hkWorldMemoryAvailableWatchDog> memoryWatchDog;                                             // 78
    std::int32_t                                    broadPhaseNumMarkers;                                       // 80
    std::int8_t                                     contactPointGeneration;                                     // 84
    bool                                            allowToSkipConfirmedCallbacks;                              // 85
    bool                                            useHybridBroadphase;                                        // 86
    float                                           solverTau;                                                  // 88
    float                                           solverDamp;                                                 // 8C
    std::int32_t                                    solverIterations;                                           // 90
    std::int32_t                                    solverMicrosteps;                                           // 94
    float                                           maxConstraintViolation;                                     // 98
    bool                                            forceCoherentConstraintOrderingInSolver;                    // 9C
    float                                           snapCollisionToConvexEdgeThreshold;                         // A0
    float                                           snapCollisionToConcaveEdgeThreshold;                        // A4
    bool                                            enableToiWeldRejection;                                     // A8
    bool                                            enableDeprecatedWelding;                                    // A9
    float                                           iterativeLinearCastEarlyOutDistance;                        // AC
    std::int32_t                                    iterativeLinearCastMaxIterations;                           // B0
    std::uint8_t                                    deactivationNumInactiveFramesSelectFlag0;                   // B4
    std::uint8_t                                    deactivationNumInactiveFramesSelectFlag1;                   // B5
    std::uint8_t                                    deactivationIntegrateCounter;                               // B6
    bool                                            shouldActivateOnRigidBodyTransformChange;                   // B7
    float                                           deactivationReferenceDistance;                              // B8
    float                                           toiCollisionResponseRotateNormal;                           // BC
    std::int32_t                                    maxSectorsPerMidphaseCollideTask;                           // C0
    std::int32_t                                    maxSectorsPerNarrowphaseCollideTask;                        // C4
    bool                                            processToisMultithreaded;                                   // C8
    std::int32_t                                    maxEntriesPerToiMidphaseCollideTask;                        // CC
    std::int32_t                                    maxEntriesPerToiNarrowphaseCollideTask;                     // D0
    std::int32_t                                    maxNumToiCollisionPairsSinglethreaded;                      // D4
    float                                           numToisTillAllowedPenetrationSimplifiedToi;                 // D8
    float                                           numToisTillAllowedPenetrationToi;                           // DC
    float                                           numToisTillAllowedPenetrationToiHigher;                     // E0
    float                                           numToisTillAllowedPenetrationToiForced;                     // E4
    bool                                            enableDeactivation;                                         // E8
    std::int8_t                                     simulationType;                                             // E9
    bool                                            enableSimulationIslands;                                    // EA
    std::uint32_t                                   minDesiredIslandSize;                                       // EC
    bool                                            processActionsInSingleThread;                               // F0
    bool                                            allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;  // F1
    float                                           frameMarkerPsiSnap;                                         // F4
    bool                                            fireCollisionCallbacks;                                     // F8
};
static_assert(offsetof(hkpWorldCinfo, gravity) == 0x10, "hkpWorldCinfo::gravity offset");
static_assert(offsetof(hkpWorldCinfo, broadPhaseQuerySize) == 0x20, "hkpWorldCinfo::broadPhaseQuerySize offset");
static_assert(offsetof(hkpWorldCinfo, contactRestingVelocity) == 0x24, "hkpWorldCinfo::contactRestingVelocity offset");
static_assert(offsetof(hkpWorldCinfo, broadPhaseBorderBehaviour) == 0x28, "hkpWorldCinfo::broadPhaseBorderBehaviour offset");
static_assert(offsetof(hkpWorldCinfo, mtPostponeAndSortBroadPhaseBorderCallbacks) == 0x29, "hkpWorldCinfo::mtPostponeAndSortBroadPhaseBorderCallbacks offset");
static_assert(offsetof(hkpWorldCinfo, broadPhaseWorldAabb) == 0x30, "hkpWorldCinfo::broadPhaseWorldAabb offset");
static_assert(offsetof(hkpWorldCinfo, useKdTree) == 0x50, "hkpWorldCinfo::useKdTree offset");
static_assert(offsetof(hkpWorldCinfo, useMultipleTree) == 0x51, "hkpWorldCinfo::useMultipleTree offset");
static_assert(offsetof(hkpWorldCinfo, treeUpdateType) == 0x52, "hkpWorldCinfo::treeUpdateType offset");
static_assert(offsetof(hkpWorldCinfo, autoUpdateKdTree) == 0x53, "hkpWorldCinfo::autoUpdateKdTree offset");
static_assert(offsetof(hkpWorldCinfo, collisionTolerance) == 0x54, "hkpWorldCinfo::collisionTolerance offset");
static_assert(offsetof(hkpWorldCinfo, collisionFilter) == 0x58, "hkpWorldCinfo::collisionFilter offset");
static_assert(offsetof(hkpWorldCinfo, convexListFilter) == 0x60, "hkpWorldCinfo::convexListFilter offset");
static_assert(offsetof(hkpWorldCinfo, expectedMaxLinearVelocity) == 0x68, "hkpWorldCinfo::expectedMaxLinearVelocity offset");
static_assert(offsetof(hkpWorldCinfo, sizeOfToiEventQueue) == 0x6C, "hkpWorldCinfo::sizeOfToiEventQueue offset");
static_assert(offsetof(hkpWorldCinfo, expectedMinPsiDeltaTime) == 0x70, "hkpWorldCinfo::expectedMinPsiDeltaTime offset");
static_assert(offsetof(hkpWorldCinfo, memoryWatchDog) == 0x78, "hkpWorldCinfo::memoryWatchDog offset");
static_assert(offsetof(hkpWorldCinfo, broadPhaseNumMarkers) == 0x80, "hkpWorldCinfo::broadPhaseNumMarkers offset");
static_assert(offsetof(hkpWorldCinfo, contactPointGeneration) == 0x84, "hkpWorldCinfo::contactPointGeneration offset");
static_assert(offsetof(hkpWorldCinfo, allowToSkipConfirmedCallbacks) == 0x85, "hkpWorldCinfo::allowToSkipConfirmedCallbacks offset");
static_assert(offsetof(hkpWorldCinfo, useHybridBroadphase) == 0x86, "hkpWorldCinfo::useHybridBroadphase offset");
static_assert(offsetof(hkpWorldCinfo, solverTau) == 0x88, "hkpWorldCinfo::solverTau offset");
static_assert(offsetof(hkpWorldCinfo, solverDamp) == 0x8C, "hkpWorldCinfo::solverDamp offset");
static_assert(offsetof(hkpWorldCinfo, solverIterations) == 0x90, "hkpWorldCinfo::solverIterations offset");
static_assert(offsetof(hkpWorldCinfo, solverMicrosteps) == 0x94, "hkpWorldCinfo::solverMicrosteps offset");
static_assert(offsetof(hkpWorldCinfo, maxConstraintViolation) == 0x98, "hkpWorldCinfo::maxConstraintViolation offset");
static_assert(offsetof(hkpWorldCinfo, forceCoherentConstraintOrderingInSolver) == 0x9C, "hkpWorldCinfo::forceCoherentConstraintOrderingInSolver offset");
static_assert(offsetof(hkpWorldCinfo, snapCollisionToConvexEdgeThreshold) == 0xA0, "hkpWorldCinfo::snapCollisionToConvexEdgeThreshold offset");
static_assert(offsetof(hkpWorldCinfo, snapCollisionToConcaveEdgeThreshold) == 0xA4, "hkpWorldCinfo::snapCollisionToConcaveEdgeThreshold offset");
static_assert(offsetof(hkpWorldCinfo, enableToiWeldRejection) == 0xA8, "hkpWorldCinfo::enableToiWeldRejection offset");
static_assert(offsetof(hkpWorldCinfo, enableDeprecatedWelding) == 0xA9, "hkpWorldCinfo::enableDeprecatedWelding offset");
static_assert(offsetof(hkpWorldCinfo, iterativeLinearCastEarlyOutDistance) == 0xAC, "hkpWorldCinfo::iterativeLinearCastEarlyOutDistance offset");
static_assert(offsetof(hkpWorldCinfo, iterativeLinearCastMaxIterations) == 0xB0, "hkpWorldCinfo::iterativeLinearCastMaxIterations offset");
static_assert(offsetof(hkpWorldCinfo, deactivationNumInactiveFramesSelectFlag0) == 0xB4, "hkpWorldCinfo::deactivationNumInactiveFramesSelectFlag0 offset");
static_assert(offsetof(hkpWorldCinfo, deactivationNumInactiveFramesSelectFlag1) == 0xB5, "hkpWorldCinfo::deactivationNumInactiveFramesSelectFlag1 offset");
static_assert(offsetof(hkpWorldCinfo, deactivationIntegrateCounter) == 0xB6, "hkpWorldCinfo::deactivationIntegrateCounter offset");
static_assert(offsetof(hkpWorldCinfo, shouldActivateOnRigidBodyTransformChange) == 0xB7, "hkpWorldCinfo::shouldActivateOnRigidBodyTransformChange offset");
static_assert(offsetof(hkpWorldCinfo, deactivationReferenceDistance) == 0xB8, "hkpWorldCinfo::deactivationReferenceDistance offset");
static_assert(offsetof(hkpWorldCinfo, toiCollisionResponseRotateNormal) == 0xBC, "hkpWorldCinfo::toiCollisionResponseRotateNormal offset");
static_assert(offsetof(hkpWorldCinfo, maxSectorsPerMidphaseCollideTask) == 0xC0, "hkpWorldCinfo::maxSectorsPerMidphaseCollideTask offset");
static_assert(offsetof(hkpWorldCinfo, maxSectorsPerNarrowphaseCollideTask) == 0xC4, "hkpWorldCinfo::maxSectorsPerNarrowphaseCollideTask offset");
static_assert(offsetof(hkpWorldCinfo, processToisMultithreaded) == 0xC8, "hkpWorldCinfo::processToisMultithreaded offset");
static_assert(offsetof(hkpWorldCinfo, maxEntriesPerToiMidphaseCollideTask) == 0xCC, "hkpWorldCinfo::maxEntriesPerToiMidphaseCollideTask offset");
static_assert(offsetof(hkpWorldCinfo, maxEntriesPerToiNarrowphaseCollideTask) == 0xD0, "hkpWorldCinfo::maxEntriesPerToiNarrowphaseCollideTask offset");
static_assert(offsetof(hkpWorldCinfo, maxNumToiCollisionPairsSinglethreaded) == 0xD4, "hkpWorldCinfo::maxNumToiCollisionPairsSinglethreaded offset");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationSimplifiedToi) == 0xD8, "hkpWorldCinfo::numToisTillAllowedPenetrationSimplifiedToi offset");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationToi) == 0xDC, "hkpWorldCinfo::numToisTillAllowedPenetrationToi offset");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationToiHigher) == 0xE0, "hkpWorldCinfo::numToisTillAllowedPenetrationToiHigher offset");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationToiForced) == 0xE4, "hkpWorldCinfo::numToisTillAllowedPenetrationToiForced offset");
static_assert(offsetof(hkpWorldCinfo, enableDeactivation) == 0xE8, "hkpWorldCinfo::enableDeactivation offset");
static_assert(offsetof(hkpWorldCinfo, simulationType) == 0xE9, "hkpWorldCinfo::simulationType offset");
static_assert(offsetof(hkpWorldCinfo, enableSimulationIslands) == 0xEA, "hkpWorldCinfo::enableSimulationIslands offset");
static_assert(offsetof(hkpWorldCinfo, minDesiredIslandSize) == 0xEC, "hkpWorldCinfo::minDesiredIslandSize offset");
static_assert(offsetof(hkpWorldCinfo, processActionsInSingleThread) == 0xF0, "hkpWorldCinfo::processActionsInSingleThread offset");
static_assert(offsetof(hkpWorldCinfo, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob) == 0xF1, "hkpWorldCinfo::allowIntegrationOfIslandsWithoutConstraintsInASeparateJob offset");
static_assert(offsetof(hkpWorldCinfo, frameMarkerPsiSnap) == 0xF4, "hkpWorldCinfo::frameMarkerPsiSnap offset");
static_assert(offsetof(hkpWorldCinfo, fireCollisionCallbacks) == 0xF8, "hkpWorldCinfo::fireCollisionCallbacks offset");
static_assert(sizeof(hkpWorldCinfo) == 0x100, "hkpWorldCinfo size");
