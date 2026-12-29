// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names; 2013 map names; through hkpMotion_b4f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; UnlockCriticalOperations follows the merged bshavok/hkpWorld_b65f20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb54b70 hkpWorld::Functionb54b70
// CI hash: 0xb54b70 ?Functionb54b70@hkpWorld@@QEAAPEAVhkpEntity@@PEAV2@H@Z
// worldCounter, counter, slowFlag, fastFlag, worldPhase, phase, fastBits, slowBits, motion: GUESS(low)
// Adapted bodies: UnlockCriticalOperations takes the same steps as the one in the merged header named above.
#include "hkpWorld_b54b70.h"

// Adds an entity to the world, or keeps the request for later while the world is locked; then nothing is returned.
hkpEntity* hkpWorld::Functionb54b70(hkpEntity* a_entity, std::int32_t a_activation)
{
    if (criticalOperationsLockCount) {
        queueOperation(hkWorldOperation::AddEntity(a_entity, a_activation));
        return nullptr;
    }

    a_entity->Functionb4b670(this, a_entity->collidable.shape);
    if (!a_entity->collidable.motion) {
        a_entity->collidable.motion = a_entity->GetMotionState();
    }
    hkpMotion& motion = a_entity->motion;
    Functionc02fc0(0.0f, 0.0f, &motion.motionState);
    motion.deactivationNumInactiveFrames[0] = 0;
    motion.deactivationNumInactiveFrames[1] = 0;

    ++lastEntityUid;
    criticalOperationsAllowed = false;
    a_entity->uid = lastEntityUid;
    a_entity->addReference();
    Functionb5e740(a_entity, a_activation);

    // Two flags of the world and its step counter decide where in the deactivation cycle the body starts.
    const std::int32_t  worldCounter = solverInfo.deactivationIntegrateCounter;
    const std::int32_t  counter = motion.deactivationIntegrateCounter;
    const std::int32_t  slowFlag = solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    const std::int32_t  fastFlag = solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    const std::uint32_t worldPhase = worldCounter & 3;
    const std::uint32_t phase = counter & 3;
    std::int32_t        fastBits;
    if (worldPhase < phase) {
        fastBits = ~fastFlag << 14;
    } else {
        fastBits = fastFlag << 14;
    }
    std::int32_t slowBits;
    if (worldCounter < counter) {
        slowBits = ~slowFlag << 14;
    } else {
        slowBits = slowFlag << 14;
    }
    SetSelectBits(motion.deactivationNumInactiveFrames[1], slowBits);
    SetSelectBits(motion.deactivationNumInactiveFrames[0], fastBits);

    ++criticalOperationsLockCount;
    criticalOperationsAllowed = true;
    Functionb5dd20(a_entity);
    Functionb6a000(this, a_entity);
    Functionb67fb0(a_entity);
    UnlockCriticalOperations();
    return a_entity;
}
