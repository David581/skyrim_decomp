// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb4cf50 hkpRigidBody_b4cf50::setPositionAndRotationAsCriticalOperation
// CI hash: 0xb4cf50 ?setPositionAndRotationAsCriticalOperation@hkpRigidBody_b4cf50@@QEAAXAEBUhkVector4@@AEBUhkQuaternion@@@Z
// Adapted bodies: none.
#include "hkpRigidBody_b4cf50.h"

// Moves the body now, or queues the change while the world is locked for critical operations.
void hkpRigidBody_b4cf50::setPositionAndRotationAsCriticalOperation(const hkVector4& a_position, const hkQuaternion& a_rotation)
{
    auto* owner = reinterpret_cast<hkpWorld_b5c280*>(m_world);
    if (owner && owner->criticalOperationsLockCount != 0) {
        PlacementOperation operation(this);
        operation.placement = PlacementOperation::AllocatePlacement();
        CopyVector(operation.placement->position, a_position);
        CopyVector(operation.placement->rotation.vec, a_rotation.vec);
        reinterpret_cast<hkpWorld_b5c280*>(m_world)->queueOperation(operation);
    } else {
        setPositionAndRotation(a_position, a_rotation);
    }
}
