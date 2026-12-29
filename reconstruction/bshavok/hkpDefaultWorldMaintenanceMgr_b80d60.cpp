// Source exposure: mixed (FNV sibling names, through hkpSimulation_b6cee0.h; the executable's run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; the pinned image listing; through hkMotionState_b4f6a0.h, the sources named there).
// Code origin: written from the pinned image listing; the class view follows hkpDefaultWorldMaintenanceMgr_b80a80.h and the views of the world follow hkpContinuousSimulation_b6e800.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kNoTimeLimit, deltaTime, worldStep, timeShift, untilTime, island: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// Recipe reason: the comparison of the end time matches only under the fast floating-point recipe.
// 0xb80d60 hkpDefaultWorldMaintenanceMgr::sub_140AA2770
// Adapted bodies: none
#include "hkpDefaultWorldMaintenanceMgr_b80d60.h"

// The end time of a simulation that has none.
constexpr float kNoTimeLimit = -1.0f;

// Lets the step of the world start at resetTime, with the length of the given step, and moves the times that the simulation,
// the bodies of the active islands and their contacts keep by the same amount. The given step and the one in the collision
// input become copies of the new step.
void hkpDefaultWorldMaintenanceMgr::sub_140AA2770(hkpWorld* a_world, hkStepInfo& a_stepInfo)
{
    const float deltaTime = a_stepInfo.endTime - a_stepInfo.startTime;
    hkStepInfo& worldStep = a_world->stepInfo;
    worldStep.startTime = resetTime;
    worldStep.endTime = resetTime + deltaTime;
    worldStep.deltaTime = deltaTime;
    worldStep.invDeltaTime = 1.0f / deltaTime;

    const float          timeShift = worldStep.startTime - a_stepInfo.startTime;
    hkpSimulation* const simulation = a_world->simulation;
    simulation->currentTime += timeShift;
    simulation->currentPsiTime = worldStep.startTime;
    float& untilTime = simulation->simulateUntilTime;
    if (untilTime != kNoTimeLimit) {
        untilTime += timeShift;
    }

    for (std::int32_t i = 0; i < a_world->activeSimulationIslands._size; ++i) {
        hkpSimulationIsland* const island = a_world->activeSimulationIslands._data[i];
        for (std::int32_t j = 0; j < island->entities._size; ++j) {
            // the fourth lane of the centre of mass holds its time
            island->entities._data[j]->motion.motionState.sweptTransform.centerOfMass0(3) += timeShift;
        }
        island->UpdateToi(a_stepInfo.endTime, worldStep.endTime, a_world->collisionInput);
    }

    a_world->simulation->Slot12(timeShift);
    a_stepInfo = worldStep;
    a_world->collisionInput->stepInfo = worldStep;
}
