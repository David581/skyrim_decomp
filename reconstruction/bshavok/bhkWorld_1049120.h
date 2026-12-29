// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x108faa0 (reconstruction/bshavok/bhkLimitedHingeConstraint_108faa0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, bhkWorld::Unk_2E, bhkWorld::Unk_2F, bhkWorld::GetWorld1, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldCinfo, hkpWorldCinfo: SYMBOLS(tesv-2013-map); the class with 0x100 bytes of members this function builds, taken for the settings record of the world
// MemoryManager, ScrapHeap, ScrapHeap::Allocate, a_size, a_alignment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bshavok/bhkRigidBody_10568d0.h
// bhkCinfo, GetThreadScrapHeap, GetWorldCinfo_b547d0, kWorldMemoryContext, kCinfoAlignment, a_created, a_cinfo, a_manager, a_reserved, a_storage, a_world: GUESS(low)
// hkpWorldCinfo::gravity, hkpWorldCinfo::broadPhaseQuerySize, hkpWorldCinfo::contactRestingVelocity, hkpWorldCinfo::broadPhaseBorderBehaviour, hkpWorldCinfo::mtPostponeAndSortBroadPhaseBorderCallbacks, hkpWorldCinfo::broadPhaseWorldAabb, hkpWorldCinfo::useKdTree, hkpWorldCinfo::useMultipleTree, hkpWorldCinfo::treeUpdateType, hkpWorldCinfo::autoUpdateKdTree, hkpWorldCinfo::collisionTolerance, hkpWorldCinfo::collisionFilter, hkpWorldCinfo::convexListFilter, hkpWorldCinfo::expectedMaxLinearVelocity, hkpWorldCinfo::sizeOfToiEventQueue, hkpWorldCinfo::expectedMinPsiDeltaTime, hkpWorldCinfo::memoryWatchDog, hkpWorldCinfo::broadPhaseNumMarkers, hkpWorldCinfo::contactPointGeneration, hkpWorldCinfo::allowToSkipConfirmedCallbacks, hkpWorldCinfo::useHybridBroadphase, hkpWorldCinfo::solverTau, hkpWorldCinfo::solverDamp, hkpWorldCinfo::solverIterations, hkpWorldCinfo::solverMicrosteps, hkpWorldCinfo::maxConstraintViolation, hkpWorldCinfo::forceCoherentConstraintOrderingInSolver, hkpWorldCinfo::snapCollisionToConvexEdgeThreshold, hkpWorldCinfo::snapCollisionToConcaveEdgeThreshold, hkpWorldCinfo::enableToiWeldRejection, hkpWorldCinfo::enableDeprecatedWelding, hkpWorldCinfo::iterativeLinearCastEarlyOutDistance, hkpWorldCinfo::iterativeLinearCastMaxIterations, hkpWorldCinfo::deactivationNumInactiveFramesSelectFlag0, hkpWorldCinfo::deactivationNumInactiveFramesSelectFlag1, hkpWorldCinfo::deactivationIntegrateCounter, hkpWorldCinfo::shouldActivateOnRigidBodyTransformChange, hkpWorldCinfo::deactivationReferenceDistance, hkpWorldCinfo::toiCollisionResponseRotateNormal, hkpWorldCinfo::maxSectorsPerMidphaseCollideTask, hkpWorldCinfo::maxSectorsPerNarrowphaseCollideTask, hkpWorldCinfo::processToisMultithreaded, hkpWorldCinfo::maxEntriesPerToiMidphaseCollideTask, hkpWorldCinfo::maxEntriesPerToiNarrowphaseCollideTask, hkpWorldCinfo::maxNumToiCollisionPairsSinglethreaded, hkpWorldCinfo::numToisTillAllowedPenetrationSimplifiedToi, hkpWorldCinfo::numToisTillAllowedPenetrationToi, hkpWorldCinfo::numToisTillAllowedPenetrationToiHigher, hkpWorldCinfo::numToisTillAllowedPenetrationToiForced, hkpWorldCinfo::enableDeactivation, hkpWorldCinfo::simulationType, hkpWorldCinfo::enableSimulationIslands, hkpWorldCinfo::minDesiredIslandSize, hkpWorldCinfo::processActionsInSingleThread, hkpWorldCinfo::allowIntegrationOfIslandsWithoutConstraintsInASeparateJob, hkpWorldCinfo::frameMarkerPsiSnap, hkpWorldCinfo::fireCollisionCallbacks, hkAabb, hkAabb::min, hkAabb::max: CRASHLOGGER_PDB(59818@2026.10.24); the types of the three pointers and of the enumerations are simplified
// hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4::x, hkVector4::y, hkVector4::z, hkVector4::w: GUESS(low); the four lanes of the vector
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkSerializable_1082510.h"

// The settings record a serializable object is built from; each class adds its own part.
struct bhkCinfo
{
};

struct alignas(0x10) hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// A box by its two corners.
struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

struct hkReferencedObject
{
    virtual ~hkReferencedObject();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// The settings a Havok world is built from.
struct hkpWorldCinfo : public hkReferencedObject
{
    ~hkpWorldCinfo() override;

    hkVector4     gravity;                                                  // 10
    std::int32_t  broadPhaseQuerySize;                                      // 20
    float         contactRestingVelocity;                                   // 24
    std::uint8_t  broadPhaseBorderBehaviour;                                // 28
    bool          mtPostponeAndSortBroadPhaseBorderCallbacks;               // 29
    hkAabb        broadPhaseWorldAabb;                                      // 30
    bool          useKdTree;                                                // 50
    bool          useMultipleTree;                                          // 51
    std::uint8_t  treeUpdateType;                                           // 52
    bool          autoUpdateKdTree;                                         // 53
    float         collisionTolerance;                                       // 54
    void*         collisionFilter;                                          // 58
    void*         convexListFilter;                                         // 60
    float         expectedMaxLinearVelocity;                                // 68
    std::int32_t  sizeOfToiEventQueue;                                      // 6C
    float         expectedMinPsiDeltaTime;                                  // 70
    void*         memoryWatchDog;                                           // 78
    std::int32_t  broadPhaseNumMarkers;                                     // 80
    std::uint8_t  contactPointGeneration;                                   // 84
    bool          allowToSkipConfirmedCallbacks;                            // 85
    bool          useHybridBroadphase;                                      // 86
    float         solverTau;                                                // 88
    float         solverDamp;                                               // 8C
    std::int32_t  solverIterations;                                         // 90
    std::int32_t  solverMicrosteps;                                         // 94
    float         maxConstraintViolation;                                   // 98
    bool          forceCoherentConstraintOrderingInSolver;                  // 9C
    float         snapCollisionToConvexEdgeThreshold;                       // A0
    float         snapCollisionToConcaveEdgeThreshold;                      // A4
    bool          enableToiWeldRejection;                                   // A8
    bool          enableDeprecatedWelding;                                  // A9
    float         iterativeLinearCastEarlyOutDistance;                      // AC
    std::int32_t  iterativeLinearCastMaxIterations;                         // B0
    std::uint8_t  deactivationNumInactiveFramesSelectFlag0;                 // B4
    std::uint8_t  deactivationNumInactiveFramesSelectFlag1;                 // B5
    std::uint8_t  deactivationIntegrateCounter;                             // B6
    bool          shouldActivateOnRigidBodyTransformChange;                 // B7
    float         deactivationReferenceDistance;                            // B8
    float         toiCollisionResponseRotateNormal;                         // BC
    std::int32_t  maxSectorsPerMidphaseCollideTask;                         // C0
    std::int32_t  maxSectorsPerNarrowphaseCollideTask;                      // C4
    bool          processToisMultithreaded;                                 // C8
    std::int32_t  maxEntriesPerToiMidphaseCollideTask;                      // CC
    std::int32_t  maxEntriesPerToiNarrowphaseCollideTask;                   // D0
    std::int32_t  maxNumToiCollisionPairsSinglethreaded;                    // D4
    float         numToisTillAllowedPenetrationSimplifiedToi;               // D8
    float         numToisTillAllowedPenetrationToi;                         // DC
    float         numToisTillAllowedPenetrationToiHigher;                   // E0
    float         numToisTillAllowedPenetrationToiForced;                   // E4
    bool          enableDeactivation;                                       // E8
    std::uint8_t  simulationType;                                           // E9
    bool          enableSimulationIslands;                                  // EA
    std::uint32_t minDesiredIslandSize;                                     // EC
    bool          processActionsInSingleThread;                             // F0
    bool          allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;  // F1
    float         frameMarkerPsiSnap;                                       // F4
    bool          fireCollisionCallbacks;                                   // F8
};
static_assert(offsetof(hkpWorldCinfo, collisionTolerance) == 0x54, "hkpWorldCinfo::collisionTolerance offset");
static_assert(offsetof(hkpWorldCinfo, solverTau) == 0x88, "hkpWorldCinfo::solverTau offset");
static_assert(offsetof(hkpWorldCinfo, fireCollisionCallbacks) == 0xF8, "hkpWorldCinfo::fireCollisionCallbacks offset");
static_assert(sizeof(hkpWorldCinfo) == 0x100, "hkpWorldCinfo size");

struct bhkWorldCinfo : public hkpWorldCinfo, public bhkCinfo
{
    // Builds a record in storage the caller already has.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    bhkWorldCinfo();  // callee at 0x1048aa0
};
static_assert(sizeof(bhkWorldCinfo) == 0x100, "bhkWorldCinfo size");

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// Writes the settings of a running world into a record.
void GetWorldCinfo_b547d0(hkpWorld* a_world, hkpWorldCinfo* a_cinfo);  // callee at 0xb547d0

class bhkWorld : public bhkSerializable_1082510
{
public:
    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F, compared: 0x1049120
};
