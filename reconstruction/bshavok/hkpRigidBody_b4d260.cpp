// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; all also through bshavok/VelocityOperation_b5c280.h).
// Code origin: the body follows setLinearVelocityAsCriticalOperation of bshavok/hkpRigidBody_b4cff0.cpp; the rest from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb4d260 hkpRigidBody_b4d260::applyAngularImpulseAsCriticalOperation
// CI hash: 0xb4d260 ?applyAngularImpulseAsCriticalOperation@hkpRigidBody_b4d260@@QEAAXAEBUhkVector4@@@Z
// Adapted bodies: the compared body, after hkpRigidBody_b4cff0::setLinearVelocityAsCriticalOperation (bshavok/hkpRigidBody_b4cff0.cpp)
// The CrashLogger PDB prototype lists no parameter; each body here uses one vector, so one is declared.
#include "hkpRigidBody_b4d260.h"

// Applies an angular impulse now, or queues it while the world is locked for critical operations.
void hkpRigidBody_b4d260::applyAngularImpulseAsCriticalOperation(const hkVector4& a_impulse)
{
    hkpWorld* world = m_world;
    if (world && world->criticalOperationsLockCount) {
        VelocityOperation operation(hkWorldOperation::kApplyAngularImpulse, this, a_impulse);
        world->queueOperation(operation);
    } else {
        WakeAndApplyAngularImpulse(a_impulse);
    }
}
