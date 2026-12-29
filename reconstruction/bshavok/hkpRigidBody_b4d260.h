// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; all also through bshavok/VelocityOperation_b5c280.h).
// Code origin: original declarations from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody_b4d260: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpRigidBody there, the address suffix is added here
// hkpRigidBody_b4d260::applyAngularImpulseAsCriticalOperation: GUESS(low); after the motion call it makes and the names of its neighbours
// hkpRigidBody, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bhkRigidBody.h
// a_impulse, world: GUESS(low) STANDIN; placeholder names
// VelocityOperation, criticalOperationsLockCount, hkWorldOperation, hkpWorld, kSetAngularVelocity, kSetLinearVelocity, kApplyAngularImpulse, queueOperation: from bshavok/VelocityOperation_b5c280.h, labelled there
#pragma once

#include "VelocityOperation_b5c280.h"

// The merged hkpRigidBody does not declare this function.
class hkpRigidBody_b4d260 : public hkpRigidBody
{
public:
    // Applies an angular impulse now, or queues it while the world is locked for critical operations.
    void applyAngularImpulseAsCriticalOperation(const hkVector4& a_impulse);  // compared: 0xb4d260
};
static_assert(sizeof(hkpRigidBody_b4d260) == 0x2D0, "hkpRigidBody_b4d260 size");
