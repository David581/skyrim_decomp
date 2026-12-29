// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the members of hkpWorldCinfo_104d480 are those of the merged bshavok/hkpWorldCinfo_2d0920.h, and WorldLock_104d480 follows WorldLock of bshavok/bhkRigidBody.h with the inlined lock functions of bshavok/bhkWorld_104ac30.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld_104d480, bhkSerializable_104d480, bhkWorldCinfo_104d480, hkSerializableCinfo, hkpWorldCinfo_104d480, hkpWorld_104d480, ahkpWorld_104d480, bhkConstraintProjector_104d480, hkpSuspendInactiveAgentsUtil_104d480: STANDIN EXE_RTTI; the classes without the suffix
// GetWorld1, GetWorld2, Unk_29 to Unk_31: as in the included header. AddConstraintListener, SetCollisionFilter, RemoveReference, RegisterAllAgents, Register, dispatcher: GUESS(low); the names of merged headers for the same callees
// gravity, broadPhaseQuerySize, contactRestingVelocity, broadPhaseBorderBehaviour, mtPostponeAndSortBroadPhaseBorderCallbacks, broadPhaseWorldAabb, useKdTree, useMultipleTree, treeUpdateType, autoUpdateKdTree, collisionTolerance, collisionFilter, convexListFilter, expectedMaxLinearVelocity, sizeOfToiEventQueue, expectedMinPsiDeltaTime, memoryWatchDog, broadPhaseNumMarkers, contactPointGeneration, allowToSkipConfirmedCallbacks, useHybridBroadphase, solverTau, solverDamp, solverIterations, solverMicrosteps, maxConstraintViolation, forceCoherentConstraintOrderingInSolver, snapCollisionToConvexEdgeThreshold, snapCollisionToConcaveEdgeThreshold, enableToiWeldRejection, enableDeprecatedWelding, iterativeLinearCastEarlyOutDistance, iterativeLinearCastMaxIterations, deactivationNumInactiveFramesSelectFlag0, deactivationNumInactiveFramesSelectFlag1, deactivationIntegrateCounter, shouldActivateOnRigidBodyTransformChange, deactivationReferenceDistance, toiCollisionResponseRotateNormal, maxSectorsPerMidphaseCollideTask, maxSectorsPerNarrowphaseCollideTask, processToisMultithreaded, maxEntriesPerToiMidphaseCollideTask, maxEntriesPerToiNarrowphaseCollideTask, maxNumToiCollisionPairsSinglethreaded, numToisTillAllowedPenetrationSimplifiedToi, numToisTillAllowedPenetrationToi, numToisTillAllowedPenetrationToiHigher, numToisTillAllowedPenetrationToiForced, enableDeactivation, simulationType, enableSimulationIslands, minDesiredIslandSize, processActionsInSingleThread, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob, frameMarkerPsiSnap, fireCollisionCallbacks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorldLock_104d480, RegisterAgents, SetThreadSafe, constraints, spinLock, lock, constraintProjector, suspendInactiveAgents, worldCinfo, userData, simulationType, unkNN, a_ names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSSpinLock.h"
#include "../unmapped/support/FreeFunction_1082450.h"
#include "bhkWorld_104ac30.h"
#include "hkAabb.h"
#include "hkReferencedObjectInlineView.h"

class bhkCollisionFilter;
class bhkWorld_104d480;
class hkWorldMemoryAvailableWatchDog;
class hkpCollisionDispatcher;
class hkpCollisionFilter;
class hkpConvexListFilter;

// Declared again because the merged view of these settings brings a second hkVector4.
class hkpWorldCinfo_104d480 : public hkReferencedObject
{
public:
    // Copies every setting and shares the three counted objects, giving back the old ones.
    hkpWorldCinfo_104d480& operator=(const hkpWorldCinfo_104d480& a_rhs);  // callee at 0x1051150

    hkVector4                       gravity;                                                    // 10
    std::int32_t                    broadPhaseQuerySize;                                        // 20
    float                           contactRestingVelocity;                                     // 24
    std::int8_t                     broadPhaseBorderBehaviour;                                  // 28
    bool                            mtPostponeAndSortBroadPhaseBorderCallbacks;                 // 29
    hkAabb                          broadPhaseWorldAabb;                                        // 30
    bool                            useKdTree;                                                  // 50
    bool                            useMultipleTree;                                            // 51
    std::int8_t                     treeUpdateType;                                             // 52
    bool                            autoUpdateKdTree;                                           // 53
    float                           collisionTolerance;                                         // 54
    hkpCollisionFilter*             collisionFilter;                                            // 58
    hkpConvexListFilter*            convexListFilter;                                           // 60
    float                           expectedMaxLinearVelocity;                                  // 68
    std::int32_t                    sizeOfToiEventQueue;                                        // 6C
    float                           expectedMinPsiDeltaTime;                                    // 70
    hkWorldMemoryAvailableWatchDog* memoryWatchDog;                                             // 78
    std::int32_t                    broadPhaseNumMarkers;                                       // 80
    std::int8_t                     contactPointGeneration;                                     // 84
    bool                            allowToSkipConfirmedCallbacks;                              // 85
    bool                            useHybridBroadphase;                                        // 86
    float                           solverTau;                                                  // 88
    float                           solverDamp;                                                 // 8C
    std::int32_t                    solverIterations;                                           // 90
    std::int32_t                    solverMicrosteps;                                           // 94
    float                           maxConstraintViolation;                                     // 98
    bool                            forceCoherentConstraintOrderingInSolver;                    // 9C
    float                           snapCollisionToConvexEdgeThreshold;                         // A0
    float                           snapCollisionToConcaveEdgeThreshold;                        // A4
    bool                            enableToiWeldRejection;                                     // A8
    bool                            enableDeprecatedWelding;                                    // A9
    float                           iterativeLinearCastEarlyOutDistance;                        // AC
    std::int32_t                    iterativeLinearCastMaxIterations;                           // B0
    std::uint8_t                    deactivationNumInactiveFramesSelectFlag0;                   // B4
    std::uint8_t                    deactivationNumInactiveFramesSelectFlag1;                   // B5
    std::uint8_t                    deactivationIntegrateCounter;                               // B6
    bool                            shouldActivateOnRigidBodyTransformChange;                   // B7
    float                           deactivationReferenceDistance;                              // B8
    float                           toiCollisionResponseRotateNormal;                           // BC
    std::int32_t                    maxSectorsPerMidphaseCollideTask;                           // C0
    std::int32_t                    maxSectorsPerNarrowphaseCollideTask;                        // C4
    bool                            processToisMultithreaded;                                   // C8
    std::int32_t                    maxEntriesPerToiMidphaseCollideTask;                        // CC
    std::int32_t                    maxEntriesPerToiNarrowphaseCollideTask;                     // D0
    std::int32_t                    maxNumToiCollisionPairsSinglethreaded;                      // D4
    float                           numToisTillAllowedPenetrationSimplifiedToi;                 // D8
    float                           numToisTillAllowedPenetrationToi;                           // DC
    float                           numToisTillAllowedPenetrationToiHigher;                     // E0
    float                           numToisTillAllowedPenetrationToiForced;                     // E4
    bool                            enableDeactivation;                                         // E8
    std::int8_t                     simulationType;                                             // E9
    bool                            enableSimulationIslands;                                    // EA
    std::uint32_t                   minDesiredIslandSize;                                       // EC
    bool                            processActionsInSingleThread;                               // F0
    bool                            allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;  // F1
    float                           frameMarkerPsiSnap;                                         // F4
    bool                            fireCollisionCallbacks;                                     // F8
};
static_assert(offsetof(hkpWorldCinfo_104d480, fireCollisionCallbacks) == 0xF8, "hkpWorldCinfo_104d480::fireCollisionCallbacks offset");
static_assert(sizeof(hkpWorldCinfo_104d480) == 0x100, "hkpWorldCinfo_104d480 size");

// The base of the engine's settings records.
struct hkSerializableCinfo
{
    std::uint32_t unk00;  // 00
};

// The engine's settings of a world: those of Havok, then its own.
class bhkWorldCinfo_104d480 : public hkpWorldCinfo_104d480, public hkSerializableCinfo
{
};

// Takes a Havok object's block from the thread's memory router and notes its size in the object.
inline void* AllocateObject(std::size_t a_size)
{
    hkReferencedObject* const object = static_cast<hkReferencedObject*>(hkReferencedObjectInlineView::AllocateBlock(a_size));
    object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
    return object;
}

// The list of the constraints that were violated; it is locked only when several threads fill it.
class bhkConstraintProjector_104d480
{
public:
    virtual ~bhkConstraintProjector_104d480();  // 00

    void SetThreadSafe(bool a_threadSafe) { lock = a_threadSafe ? &spinLock : nullptr; }

    hkArray<hkpConstraintInstance*> constraints;  // 08
    BSSpinLock                      spinLock;     // 18
    BSSpinLock*                     lock;         // 20
};
static_assert(sizeof(bhkConstraintProjector_104d480) == 0x28, "bhkConstraintProjector_104d480 size");

// Declared again because the merged hkpWorld of the included header does not name the dispatcher.
class hkpWorld_104d480 : public hkReferencedObject
{
public:
    hkpWorld_104d480(const hkpWorldCinfo_104d480& a_info, std::uint32_t a_sdkVersion);  // callee at 0xb531c0

    void SetCollisionFilter(bhkCollisionFilter* a_filter, bool a_updateWorld, std::int32_t a_updateMode, std::int32_t a_updateShapes);  // callee at 0xb59800
    void AddConstraintListener(bhkConstraintProjector_104d480* a_listener);                                                           // callee at 0xb58d80
    void RemoveReference();                                                                                                            // callee at 0xaa2770

    std::uint64_t           unk010;          // 010
    std::uint64_t           unk018;          // 018
    std::uint64_t           unk020;          // 020
    std::uint64_t           unk028;          // 028
    std::uint64_t           unk030;          // 030
    std::uint64_t           unk038;          // 038
    std::uint64_t           unk040;          // 040
    std::uint64_t           unk048;          // 048
    std::uint64_t           unk050;          // 050
    std::uint64_t           unk058;          // 058
    std::uint64_t           unk060;          // 060
    std::uint64_t           unk068;          // 068
    std::uint64_t           unk070;          // 070
    std::uint64_t           unk078;          // 078
    std::uint64_t           unk080;          // 080
    std::uint64_t           unk088;          // 088
    std::uint64_t           unk090;          // 090
    std::uint64_t           unk098;          // 098
    std::uint64_t           unk0A0;          // 0A0
    std::uint64_t           unk0A8;          // 0A8
    std::uint64_t           unk0B0;          // 0B0
    std::uint64_t           unk0B8;          // 0B8
    std::uint64_t           unk0C0;          // 0C0
    std::uint64_t           unk0C8;          // 0C8
    std::uint64_t           unk0D0;          // 0D0
    hkpCollisionDispatcher* dispatcher;      // 0D8
    std::uint64_t           unk0E0;          // 0E0
    std::uint64_t           unk0E8;          // 0E8
    std::uint64_t           unk0F0;          // 0F0
    std::uint64_t           unk0F8;          // 0F8
    std::uint64_t           unk100;          // 100
    std::uint64_t           unk108;          // 108
    std::uint64_t           unk110;          // 110
    std::uint64_t           unk118;          // 118
    std::uint64_t           unk120;          // 120
    std::uint64_t           unk128;          // 128
    std::uint64_t           unk130;          // 130
    std::uint64_t           unk138;          // 138
    std::uint64_t           unk140;          // 140
    std::uint64_t           unk148;          // 148
    std::uint64_t           unk150;          // 150
    std::uint64_t           unk158;          // 158
    std::uint64_t           unk160;          // 160
    std::uint64_t           unk168;          // 168
    std::uint64_t           unk170;          // 170
    WorldSimulationType     simulationType;  // 178
    std::uint32_t           unk17C;          // 17C
    std::uint64_t           unk180;          // 180
    std::uint64_t           unk188;          // 188
    std::uint64_t           unk190;          // 190
    std::uint64_t           unk198;          // 198
    std::uint64_t           unk1A0;          // 1A0
    std::uint64_t           unk1A8;          // 1A8
    std::uint64_t           unk1B0;          // 1B0
    std::uint64_t           unk1B8;          // 1B8
    std::uint64_t           unk1C0;          // 1C0
    std::uint64_t           unk1C8;          // 1C8
    std::uint64_t           unk1D0;          // 1D0
    std::uint64_t           unk1D8;          // 1D8
    std::uint64_t           unk1E0;          // 1E0
    std::uint64_t           unk1E8;          // 1E8
    std::uint64_t           unk1F0;          // 1F0
    std::uint64_t           unk1F8;          // 1F8
    std::uint64_t           unk200;          // 200
    std::uint64_t           unk208;          // 208
    std::uint64_t           unk210;          // 210
    std::uint64_t           unk218;          // 218
    std::uint64_t           unk220;          // 220
    std::uint64_t           unk228;          // 228
    std::uint64_t           unk230;          // 230
    std::uint64_t           unk238;          // 238
    std::uint64_t           unk240;          // 240
    std::uint64_t           unk248;          // 248
    std::uint64_t           unk250;          // 250
    std::uint64_t           unk258;          // 258
    std::uint64_t           unk260;          // 260
    std::uint64_t           unk268;          // 268
    std::uint64_t           unk270;          // 270
    std::uint64_t           unk278;          // 278
    std::uint64_t           unk280;          // 280
    std::uint64_t           unk288;          // 288
    std::uint64_t           unk290;          // 290
    std::uint64_t           unk298;          // 298
    std::uint64_t           unk2A0;          // 2A0
    std::uint64_t           unk2A8;          // 2A8
    std::uint64_t           unk2B0;          // 2B0
    std::uint64_t           unk2B8;          // 2B8
    std::uint64_t           unk2C0;          // 2C0
    std::uint64_t           unk2C8;          // 2C8
    std::uint64_t           unk2D0;          // 2D0
    std::uint64_t           unk2D8;          // 2D8
    std::uint64_t           unk2E0;          // 2E0
    std::uint64_t           unk2E8;          // 2E8
    std::uint64_t           unk2F0;          // 2F0
    std::uint64_t           unk2F8;          // 2F8
    std::uint64_t           unk300;          // 300
    std::uint64_t           unk308;          // 308
    std::uint64_t           unk310;          // 310
    std::uint64_t           unk318;          // 318
    std::uint64_t           unk320;          // 320
    std::uint64_t           unk328;          // 328
    std::uint64_t           unk330;          // 330
    std::uint64_t           unk338;          // 338
    std::uint64_t           unk340;          // 340
    std::uint64_t           unk348;          // 348
    std::uint64_t           unk350;          // 350
    std::uint64_t           unk358;          // 358
    std::uint64_t           unk360;          // 360
    std::uint64_t           unk368;          // 368
    std::uint64_t           unk370;          // 370
    std::uint64_t           unk378;          // 378
    std::uint64_t           unk380;          // 380
    std::uint64_t           unk388;          // 388
    std::uint64_t           unk390;          // 390
    std::uint64_t           unk398;          // 398
    std::uint64_t           unk3A0;          // 3A0
    std::uint64_t           unk3A8;          // 3A8
    std::uint64_t           unk3B0;          // 3B0
    std::uint64_t           unk3B8;          // 3B8
    std::uint64_t           unk3C0;          // 3C0
    std::uint64_t           unk3C8;          // 3C8
    std::uint64_t           unk3D0;          // 3D0
    std::uint64_t           unk3D8;          // 3D8
    std::uint64_t           unk3E0;          // 3E0
    std::uint64_t           unk3E8;          // 3E8
    std::uint64_t           unk3F0;          // 3F0
    std::uint64_t           unk3F8;          // 3F8
    std::uint64_t           unk400;          // 400
    std::uint64_t           unk408;          // 408
    std::uint64_t           unk410;          // 410
    std::uint64_t           unk418;          // 418
    std::uint64_t           unk420;          // 420
    std::uint64_t           unk428;          // 428
};
static_assert(offsetof(hkpWorld_104d480, dispatcher) == 0xD8, "hkpWorld_104d480::dispatcher offset");
static_assert(offsetof(hkpWorld_104d480, simulationType) == 0x178, "hkpWorld_104d480::simulationType offset");
static_assert(sizeof(hkpWorld_104d480) == 0x430, "hkpWorld_104d480 size");

// The engine's own kind of physics world, which points back to the engine's wrapper.
class ahkpWorld_104d480 : public hkpWorld_104d480
{
public:
    ahkpWorld_104d480(const hkpWorldCinfo_104d480& a_info, std::uint32_t a_sdkVersion) :
        hkpWorld_104d480(a_info, a_sdkVersion),
        userData(nullptr)
    {
    }
    ~ahkpWorld_104d480() override;

    static void* operator new(std::size_t a_size) { return AllocateObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size);  // callee at 0x1051000

    bhkWorld*     userData;  // 430
    std::uint64_t unk438;    // 438
};
static_assert(sizeof(ahkpWorld_104d480) == 0x440, "the allocation size the wrapper requests");

// Lets the world leave out pairs of bodies that both sleep.
class hkpSuspendInactiveAgentsUtil_104d480 : public hkReferencedObject
{
public:
    hkpSuspendInactiveAgentsUtil_104d480(hkpWorld_104d480* a_world, std::int32_t a_unk28, std::int32_t a_unk2C);  // callee at 0x10a57b0

    static void* operator new(std::size_t a_size) { return AllocateObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size);  // callee at 0x10510e0

    void*             unk10;  // 10
    void*             unk18;  // 18
    hkpWorld_104d480* world;  // 20
    std::int32_t      unk28;  // 28
    std::int32_t      unk2C;  // 2C
};
static_assert(sizeof(hkpSuspendInactiveAgentsUtil_104d480) == 0x30, "the allocation size the wrapper requests");

class hkpAgentRegisterUtil
{
public:
    static void RegisterAllAgents(hkpCollisionDispatcher* a_dispatcher);  // callee at 0xc2e590
};

class ListBvAgent
{
public:
    static void Register(hkpCollisionDispatcher& a_dispatcher);  // callee at 0xc7b460
};

extern bhkCollisionFilter* g_worldCollisionFilter3336510;  // data at 0x3336510
extern bool                g_collectViolatedConstraints20d18b8;  // data at 0x20d18b8

// Holds the write side of a new world's lock for the length of a scope.
class WorldLock_104d480
{
public:
    WorldLock_104d480(ahkpWorld_104d480& a_world, WorldLockMode a_mode) : world(&a_world), mode(a_mode)
    {
        bhkWorld* const owner = a_world.userData;
        if (mode == WorldLockMode::kRead) {
            if (owner) {
                owner->LockForRead();
            }
        } else {
            if (owner) {
                owner->LockForWrite();
            }
        }
    }

    // The out-of-line copy is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
    ~WorldLock_104d480()
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld_104d480* world;  // 00
    WorldLockMode      mode;   // 08
};

// Declared again because the merged view leaves out the settings that slots 2E and 31 take.
class bhkSerializable_104d480 : public bhkRefObject
{
public:
    virtual hkpWorld_104d480* GetWorld1();                         // 27
    virtual ahkpWorld*        GetWorld2() const;                   // 28
    virtual void              Unk_29();                            // 29
    virtual void              Unk_2A();                            // 2A
    virtual void              Unk_2B();                            // 2B
    virtual void              Unk_2C();                            // 2C
    virtual void              Unk_2D();                            // 2D
    virtual void              Unk_2E(hkSerializableCinfo* a_cinfo);  // 2E
    virtual void              Unk_2F();                            // 2F
    virtual void              Unk_30();                            // 30
    virtual void              Unk_31(hkSerializableCinfo* a_cinfo);  // 31

    hkSerializableCinfo* cinfo;  // 18
};

// Declared again because the merged bhkWorld names neither the projector nor the settings.
class bhkWorld_104d480 : public bhkSerializable_104d480
{
public:
    void Unk_2E(hkSerializableCinfo* a_cinfo) override;  // 2E, compared: 0x104d480

    // Tells the world which code collides which pair of shapes. The form is the matched function at 0x104ab30 (unmapped/support/Obj104ab30.cpp).
    void RegisterAgents()
    {
        hkpWorld_104d480* const world = GetWorld1();
        if (world) {
            hkpAgentRegisterUtil::RegisterAllAgents(world->dispatcher);
            ListBvAgent::Register(*world->dispatcher);
        }
    }

    void*                                 unk0020[100];           // 0020, as in bhkWorld_1048b60.h, with the next two
    std::uint64_t                         unk0340[3200];          // 0340
    std::uint64_t                         unk6740[3000];          // 6740
    std::uint64_t                         unkC500;                // C500
    std::uint64_t                         unkC508;                // C508
    std::uint64_t                         unkC510;                // C510
    std::uint64_t                         unkC518;                // C518
    std::uint64_t                         unkC520;                // C520
    std::uint64_t                         unkC528;                // C528
    std::uint64_t                         unkC530;                // C530
    std::uint64_t                         unkC538;                // C538
    std::uint64_t                         unkC540;                // C540
    std::uint64_t                         unkC548;                // C548
    std::uint64_t                         unkC550;                // C550
    std::uint64_t                         unkC558;                // C558
    std::uint64_t                         unkC560;                // C560
    std::uint64_t                         unkC568;                // C568
    bhkConstraintProjector_104d480        constraintProjector;    // C570
    std::uint64_t                         unkC598;                // C598
    std::uint64_t                         unkC5A0;                // C5A0
    std::uint64_t                         unkC5A8;                // C5A8
    std::uint64_t                         unkC5B0;                // C5B0
    std::uint64_t                         unkC5B8;                // C5B8
    std::uint64_t                         unkC5C0;                // C5C0
    std::uint64_t                         unkC5C8;                // C5C8
    hkpSuspendInactiveAgentsUtil_104d480* suspendInactiveAgents;  // C5D0
    std::uint64_t                         unkC5D8;                // C5D8
    hkpWorldCinfo_104d480                 worldCinfo;             // C5E0
};
static_assert(offsetof(bhkWorld_104d480, constraintProjector) == 0xC570, "bhkWorld_104d480::constraintProjector offset");
static_assert(offsetof(bhkWorld_104d480, worldCinfo) == 0xC5E0, "bhkWorld_104d480::worldCinfo offset");
