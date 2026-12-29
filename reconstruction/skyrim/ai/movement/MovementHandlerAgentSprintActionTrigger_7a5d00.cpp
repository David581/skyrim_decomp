// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_9_f5.cpp:293
// 0x7a5d00 MovementHandlerAgentSprintActionTrigger::UpdateSmallDelta
// Adapted bodies: MovementHandlerAgentSprintActionTrigger::UpdateSmallDelta
#include "MovementHandlerAgentSprintActionTrigger_7a5d00.h"

// Starts or stops the sprint of the actor, by whether the path ahead is straight and long enough for it.
void MovementHandlerAgentSprintActionTrigger::UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& a_update)
{
    constexpr std::uint32_t kSprintMovementType = 5;
    constexpr float         kPi = 3.14159265f;
    constexpr float         kDegreesToRadians = 0.017453292f;

    if (state != 0) {
        return;
    }

    const float accelerationMult = fSprintAccelerationMult.data.f;
    const float angleThreshold = fSprintAngleToPathThreshold.data.f;
    const float distanceMult = fSprintDistToPathThresholdRadiusMult.data.f;
    const bool  active = sprintStarted || bWantSprinting;
    ActorRefPtr spActor(actor);
    if (spActor && active) {
        if (sprintStarted && !bWantSprinting) {
            TriggerSprintAction7a61e0(false);
        } else {
            bool               start = false;
            Movement::TypeData maxSpeeds;
            if (spActor->GetMovementTypeData(kSprintMovementType, maxSpeeds)) {
                IMovementQueryPathFollowing* query = static_cast<IMovementQueryPathFollowing*>(registerInterface->QueryInterface(&g_sprintPathInterfaceKey3350950));
                if (query) {
                    float sprintSpeed = 0.0f;
                    const float rotationSpeed = pMovementController->GetRotationSpeed();
                    if (query->GetSprintSpeed(rotationSpeed, a_update.data.speed80, a_update.data.unk74,
                            maxSpeeds.defaultData.rotateWhileMovingRun, sprintSpeed)) {
                        start = sprintSpeed >= maxSpeeds.defaultData.speeds[Movement::MaxSpeeds::kForward][Movement::MaxSpeeds::kWalk];
                        if (start && !sprintStarted) {
                            NiPoint3 position(0.0f, 0.0f, 0.0f);
                            pMovementController->GetPosition(position);
                            NiPoint3 angle(0.0f, 0.0f, 0.0f);
                            pMovementController->GetAngle(angle);
                            NiPoint3 point = position;
                            NiPoint3 tangent = g_zeroPoint331c458;
                            float    distance = 0.0f;
                            if (query->GetPointOnPath(position, distance, point, tangent)) {
                                const NiPoint3 delta = point - position;
                                const float    distanceSquared = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
                                float          maxDistance = pMovementController->GetWidth() * distanceMult;
                                maxDistance *= maxDistance;
                                float turn = tangent.GetPolarAngle() - angle.z;
                                if (turn > kPi) {
                                    turn = fmodf(turn - -kPi, 2.0f * kPi) - kPi;
                                } else if (turn < -kPi) {
                                    turn = fmodf(turn - -kPi, 2.0f * kPi) + kPi;
                                }
                                start = spActor->IsRunning() && distanceSquared < maxDistance && std::abs(turn) < angleThreshold * kDegreesToRadians;
                            }
                        }
                    }
                }
            }
            if (sprintStarted) {
                if (!start) {
                    TriggerSprintAction7a61e0(false);
                }
            } else if (start) {
                TriggerSprintAction7a61e0(true);
            }
            if (sprintStarted) {
                a_update.data.speed78 = 0.0f;
                a_update.data.speed7C = maxSpeeds.defaultData.rotateWhileMovingRun;
                a_update.data.speed80 = maxSpeeds.defaultData.rotateWhileMovingRun * accelerationMult;
            }
        }
    }
}
