// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through hkVector4_b06940.h, a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: default construction from the pinned listing. Layout adapted from bshavok/hkpWorldCinfo_2d0920.h (CommonLibSSE-NG, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb4dfa0 hkpWorldCinfo::hkpWorldCinfo
// CI hash: 0xb4dfa0 ??0hkpWorldCinfo@@QEAA@XZ
// Adapted bodies: none
#include "hkpWorldCinfo_b4dfa0.h"

// Set a new world's bounds, solver tolerances, collision budgets and scheduling defaults.
hkpWorldCinfo::hkpWorldCinfo()
{
    constexpr float kNoLimit = 3.40282e38f;
    constexpr float kHalfWorldSize = 500.0f;
    gravity = hkVector4(0.0f, -9.8f, 0.0f, 0.0f);
    enableSimulationIslands = true;
    broadPhaseQuerySize = 1024;
    mtPostponeAndSortBroadPhaseBorderCallbacks = false;
    broadPhaseWorldAabb.lower = hkVector4(-kHalfWorldSize, -kHalfWorldSize, -kHalfWorldSize, 0.0f);
    broadPhaseWorldAabb.upper = hkVector4(kHalfWorldSize, kHalfWorldSize, kHalfWorldSize, 0.0f);
    ClearReference(collisionFilter);
    ClearReference(convexListFilter);
    broadPhaseNumMarkers = 0;
    sizeOfToiEventQueue = 250;
    solverTau = 0.6f;
    solverDamp = 1.0f;
    contactRestingVelocity = 1.0f;
    solverIterations = 4;
    solverMicrosteps = 1;
    maxConstraintViolation = kNoLimit;
    forceCoherentConstraintOrderingInSolver = false;
    snapCollisionToConvexEdgeThreshold = 0.524f;
    snapCollisionToConcaveEdgeThreshold = 0.698f;
    enableToiWeldRejection = false;
    enableDeprecatedWelding = false;
    collisionTolerance = 0.1f;
    broadPhaseBorderBehaviour = 0;
    useMultipleTree = false;
    treeUpdateType = 0;
    useKdTree = false;
    autoUpdateKdTree = true;
    toiCollisionResponseRotateNormal = 0.2f;
    processToisMultithreaded = true;
    maxSectorsPerMidphaseCollideTask = 2;
    maxSectorsPerNarrowphaseCollideTask = 4;
    maxEntriesPerToiMidphaseCollideTask = 4;
    maxEntriesPerToiNarrowphaseCollideTask = 12;
    maxNumToiCollisionPairsSinglethreaded = 0;
    numToisTillAllowedPenetrationSimplifiedToi = 3.0f;
    numToisTillAllowedPenetrationToi = 3.0f;
    numToisTillAllowedPenetrationToiHigher = 4.0f;
    numToisTillAllowedPenetrationToiForced = 20.0f;
    deactivationReferenceDistance = 0.02f;
    expectedMaxLinearVelocity = 200.0f;
    expectedMinPsiDeltaTime = 1.0f / 30.0f;
    iterativeLinearCastEarlyOutDistance = 0.01f;
    iterativeLinearCastMaxIterations = 20;
    enableDeactivation = true;
    simulationType = 2;
    deactivationNumInactiveFramesSelectFlag0 = 0;
    deactivationNumInactiveFramesSelectFlag1 = 0;
    deactivationIntegrateCounter = 0;
    shouldActivateOnRigidBodyTransformChange = true;
    minDesiredIslandSize = 64;
    contactPointGeneration = 2;
    allowToSkipConfirmedCallbacks = false;
    useHybridBroadphase = false;
    frameMarkerPsiSnap = 0.0001f;
    ClearReference(memoryWatchDog);
    processActionsInSingleThread = true;
    allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = false;
    fireCollisionCallbacks = false;
}
