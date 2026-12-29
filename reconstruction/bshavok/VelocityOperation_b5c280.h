// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling-build symbol names; the pinned image listing).
// Code origin: declarations written from the pinned image listing; names and layout as labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpWorld::queueOperation, hkWorldOperation::BaseOperation: SYMBOLS(tesv-2013-map)
// pendingOperationsCount, pendingBodyOperationsCount, criticalOperationsLockCount: CRASHLOGGER_PDB(59818@2026.10.24)
// hkWorldOperation::Type, m_type: CRASHLOGGER_PDB(59818@2026.10.24)
// kSetLinearVelocity, kSetAngularVelocity, kApplyAngularImpulse, VelocityOperation, entity, value, QueuedVector, x, y, z: GUESS(low); named after the motion call each value stands for
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Objb5c280.h"
#include "bhkRigidBody.h"

namespace hkWorldOperation
{
    // Only the kinds that are queued here.
    enum Type : std::uint8_t
    {
        kSetLinearVelocity = 0x1A,
        kSetAngularVelocity = 0x1B,
        kApplyAngularImpulse = 0x1E,
    };

    // What every queued operation starts with.
    struct BaseOperation
    {
        explicit BaseOperation(Type a_type) : m_type(a_type) {}

        Type m_type;  // 00
    };
}

// The three lanes of a vector that a queued operation keeps.
struct QueuedVector
{
    explicit QueuedVector(const hkVector4& a_source) : x(a_source.quad[0]), y(a_source.quad[1]), z(a_source.quad[2]) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A change of an entity's motion that is kept until the world accepts changes again.
struct VelocityOperation : hkWorldOperation::BaseOperation
{
    VelocityOperation(hkWorldOperation::Type a_type, hkpEntity* a_entity, const hkVector4& a_value) :
        BaseOperation(a_type), entity(a_entity), value(a_value)
    {
    }

    hkpEntity*   entity;  // 08
    QueuedVector value;   // 10
};
static_assert(offsetof(VelocityOperation, entity) == 0x08, "VelocityOperation::entity offset");
static_assert(offsetof(VelocityOperation, value) == 0x10, "VelocityOperation::value offset");

// The world as far as these setters use it: the merged view at 0xb5c280 ends at the operation queue (0xE8), and the
// counters stand behind it. bhkRigidBody.h only declares the class; the hkpWorld of hkpWorld_b5a190.h has no counters.
class hkpWorld : public Objb5c280
{
public:
    void queueOperation(const hkWorldOperation::BaseOperation& a_operation);  // callee at 0xb5c280, declared only

    std::int32_t pendingOperationsCount;       // F0
    std::int32_t pendingBodyOperationsCount;   // F4
    std::int32_t criticalOperationsLockCount;  // F8
};
static_assert(offsetof(hkpWorld, criticalOperationsLockCount) == 0xF8, "hkpWorld::criticalOperationsLockCount offset");
