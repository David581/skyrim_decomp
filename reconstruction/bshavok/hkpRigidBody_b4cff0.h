// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; names from the 2013 linker map; the pinned image listing; all also through bshavok/VelocityOperation_b5c280.h).
// Code origin: original declarations from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody_b4cff0, hkpRigidBody_b4cff0::setLinearVelocityAsCriticalOperation: SYMBOLS(tesv-2013-map); hkpRigidBody there, the address suffix is added here
// hkpRigidBody_b4cff0::setAngularVelocityAsCriticalOperation: CRASHLOGGER_PDB(59818@2026.10.24); a member of hkpEntity there
// hkpRigidBody, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bhkRigidBody.h
// a_value, world: GUESS(low) STANDIN; placeholder names
// VelocityOperation, criticalOperationsLockCount, hkWorldOperation, hkpWorld, kSetAngularVelocity, kSetLinearVelocity, kApplyAngularImpulse, queueOperation: from bshavok/VelocityOperation_b5c280.h, labelled there
#pragma once

#include "VelocityOperation_b5c280.h"

// The merged hkpRigidBody does not declare these two setters.
class hkpRigidBody_b4cff0 : public hkpRigidBody
{
public:
    // Sets the linear velocity now, or queues the change while the world is locked for critical operations.
    void setLinearVelocityAsCriticalOperation(const hkVector4& a_value);  // compared: 0xb4cff0

    // Sets the angular velocity now, or queues the change while the world is locked for critical operations.
    void setAngularVelocityAsCriticalOperation(const hkVector4& a_value);  // compared: 0xb4d080
};
static_assert(sizeof(hkpRigidBody_b4cff0) == 0x2D0, "hkpRigidBody_b4cff0 size");
