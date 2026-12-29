// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling-build symbol names; the pinned image listing).
// Code origin: reconstruction by unwit1 in #6506 (ac9b35b0), updated to use the shared world declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb4cf50 hkpRigidBody_b4cf50::setPositionAndRotationAsCriticalOperation
// CI hash: 0xb4cf50 ?setPositionAndRotationAsCriticalOperation@hkpRigidBody_b4cf50@@QEAAXAEBUhkVector4@@AEBUhkQuaternion@@@Z
// Adapted bodies: none.
#include "hkpRigidBody_b4cf50.h"

// Moves the body now, or queues the change while the world is locked for critical operations.
void hkpRigidBody_b4cf50::setPositionAndRotationAsCriticalOperation(const hkVector4& a_position, const hkQuaternion& a_rotation)
{
    if (m_world && m_world->criticalOperationsLockCount != 0) {
        PlacementOperation operation(this);
        operation.placement = PlacementOperation::AllocatePlacement();
        CopyVector(operation.placement->position, a_position);
        CopyVector(operation.placement->rotation.vec, a_rotation.vec);
        m_world->queueOperation(operation);
    } else {
        setPositionAndRotation(a_position, a_rotation);
    }
}
