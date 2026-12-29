// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names; 2013 map names; through hkpMotion_b4f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; UnlockCriticalOperations follows the merged bshavok/hkpWorld_b65f20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpEntity, hkpWorld: EXE_RTTI STANDIN; declared again because no merged header has lastEntityUid and the solver information of the world, or the uid of the entity next to its motion
// hkpCdBody, hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged views come with another hkReferencedObject than hkpMotion_b4f3d0.h
// hkWorldOperation::BaseOperation, BaseOperation, queueOperation: SYMBOLS(tesv-2013-map) STANDIN; declared again because VelocityOperation_b5c280.h brings its own hkpWorld
// hkWorldOperation::Type, Type, m_type: CRASHLOGGER_PDB(59818@2026.10.24)
// pendingOperationsCount, pendingBodyOperationsCount, criticalOperationsLockCount, criticalOperationsLockCountForPhantoms, blockExecutingPendingOperations, criticalOperationsAllowed, pendingOperationQueueCount, lastEntityUid, solverInfo, uid, motion, collidable, shape, shapeKey, parent, userData: OBSERVED; names and offsets from the image's reflection data
// hkClass, hkStatisticsCollector, hkpShape, hkpShapeModifier, Result, GetClassType, CalcContentStatistics, SetShape, UpdateShape, GetMotionState, world, a_collector, a_class, a_shape, a_shapeModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddEntity, kAddEntity, entity, activation: GUESS(low) STANDIN; named after the call that is put off
// Functionb54b70, Functionb4b670, Functionc02fc0, Functionb67fb0, Functionb6a000, Functionb5c3e0, Functionb5c400, Functionb5dd20, Functionb5e740, UnlockCriticalOperations, SetSelectBits, unk20, unk90, unk0D0, unk140, unk010, unk102, unk114, unk190: GUESS(low)
// a_type, a_entity, a_activation, a_world, a_time, a_invDeltaTime, a_motionState, a_operation, a_frames, a_bits: GUESS(low)
// Adapted bodies: UnlockCriticalOperations takes the same steps as the one in the merged header named above.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpMotion_b4f3d0.h"
#include "bshavok/hkpSolverInfo_10d9d10.h"

class hkClass;
class hkStatisticsCollector;
class hkpEntity;
class hkpShape;
class hkpShapeModifier;
class hkpWorld;

namespace hkWorldOperation
{
    enum class Result;

    // Only the kind that is queued here.
    enum Type : std::uint8_t
    {
        kAddEntity = 1
    };

    // What every queued operation starts with.
    struct BaseOperation
    {
        // Notes the kind of the operation.
        explicit BaseOperation(Type a_type) : m_type(a_type) {}

        Type m_type;  // 00
    };

    // An entity that is to be added when the world accepts changes again.
    struct AddEntity : BaseOperation
    {
        // Keeps the arguments of the call that was put off.
        AddEntity(hkpEntity* a_entity, std::int32_t a_activation) :
            BaseOperation(kAddEntity),
            entity(a_entity),
            activation(a_activation)
        {}

        hkpEntity*   entity;      // 08
        std::int32_t activation;  // 10
    };
}

// A shape at a place in the world.
class hkpCdBody
{
public:
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

// The body of an object as the collision detection sees it; the members behind the base are left out.
class hkpCollidable : public hkpCdBody
{
public:
    std::uint8_t unk20[0x50];  // 20
};

// Something with a shape that can be in the world.
class hkpWorldObject : public hkReferencedObject
{
public:
    ~hkpWorldObject() override;
    virtual const hkClass*           GetClassType() const;                                                             // 01
    virtual void                     CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);                                                // 03
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_shapeModifier);                                        // 04
    virtual hkMotionState*           GetMotionState() = 0;                                                             // 05

    hkpWorld*     world;        // 10
    std::uint64_t userData;     // 18
    hkpCollidable collidable;   // 20
    std::uint8_t  unk90[0x40];  // 90
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

// A body that the simulation moves; the members behind the motion are left out.
class hkpEntity : public hkpWorldObject
{
public:
    void Functionb4b670(hkpWorld* a_world, const hkpShape* a_shape);  // callee at 0xb4b670

    std::uint8_t  unk0D0[0x6C];  // 0D0
    std::uint32_t uid;           // 13C
    std::uint8_t  unk140[0x10];  // 140
    hkpMotion     motion;        // 150
};
static_assert(offsetof(hkpEntity, uid) == 0x13C, "hkpEntity::uid offset");
static_assert(offsetof(hkpEntity, motion) == 0x150, "hkpEntity::motion offset");

void Functionc02fc0(float a_time, float a_invDeltaTime, hkMotionState* a_motionState);  // callee at 0xc02fc0
void Functionb67fb0(hkpEntity* a_entity);  // callee at 0xb67fb0
void Functionb6a000(hkpWorld* a_world, hkpEntity* a_entity);  // callee at 0xb6a000

// Replaces the two top bits of a frame counter and keeps the count below them.
inline void SetSelectBits(std::uint16_t& a_frames, std::int32_t a_bits)
{
    a_frames &= 0x3FFF;
    a_frames |= a_bits;
}

// The physics world.
class hkpWorld : public hkReferencedObject
{
public:
    hkpEntity* Functionb54b70(hkpEntity* a_entity, std::int32_t a_activation);  // compared: 0xb54b70

    // Leaves the critical part; the last one out carries out what was put off.
    void UnlockCriticalOperations()
    {
        if (--criticalOperationsLockCount == 0 && !blockExecutingPendingOperations) {
            if (pendingOperationsCount) {
                Functionb5c3e0();
            }
            if (pendingOperationQueueCount == 1 && pendingBodyOperationsCount) {
                Functionb5c400();
            }
        }
    }

    void queueOperation(const hkWorldOperation::BaseOperation& a_operation);  // callee at 0xb5c280
    void Functionb5c3e0();                                                    // callee at 0xb5c3e0
    void Functionb5c400();                                                    // callee at 0xb5c400
    void Functionb5dd20(hkpEntity* a_entity);                                 // callee at 0xb5dd20
    void Functionb5e740(hkpEntity* a_entity, std::int32_t a_activation);      // callee at 0xb5e740

    std::uint8_t  unk010[0xE0];                           // 010
    std::int32_t  pendingOperationsCount;                 // 0F0
    std::int32_t  pendingBodyOperationsCount;             // 0F4
    std::int32_t  criticalOperationsLockCount;            // 0F8
    std::int32_t  criticalOperationsLockCountForPhantoms;  // 0FC
    hkBool        blockExecutingPendingOperations;        // 100
    hkBool        criticalOperationsAllowed;              // 101
    std::uint8_t  unk102[0xE];                            // 102
    std::int32_t  pendingOperationQueueCount;             // 110
    std::uint8_t  unk114[0x78];                           // 114
    std::uint32_t lastEntityUid;                          // 18C
    std::uint8_t  unk190[0x130];                          // 190
    hkpSolverInfo solverInfo;                             // 2C0
};
static_assert(offsetof(hkpWorld, pendingOperationQueueCount) == 0x110, "hkpWorld::pendingOperationQueueCount offset");
static_assert(offsetof(hkpWorld, lastEntityUid) == 0x18C, "hkpWorld::lastEntityUid offset");
static_assert(offsetof(hkpWorld, solverInfo) == 0x2C0, "hkpWorld::solverInfo offset");
