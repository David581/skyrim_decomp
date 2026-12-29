// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (fast floating point)
// 0x8d96b0 CombatPath::SetNormalizedSpeed
// CI hash: 0x8d96b0 ?SetNormalizedSpeed@CombatPath@@QEAAXM@Z
// Adapted bodies: CombatPath::SetNormalizedSpeed, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411daf60.cpp:295 (CC0-1.0)
#include "CombatPath_8d96b0.h"

// Changes the speed in the movement parameters of the current request, or gives the request new ones made for the actor.
void CombatPath::SetNormalizedSpeed(float a_speed)
{
    CombatPathingRequest* const request = GetRequest();
    if (request) {
        const float                rotationSpeed = Max(g_minRotationSpeed20a3d30, a_speed);
        IMovementParameters* const current = request->defaultParameters.get();
        if (current && current->GetType() == MovementParameters::QStaticType()) {
            MovementParameters* const parameters = static_cast<MovementParameters*>(request->defaultParameters.get());
            const float               angleAcceleration = parameters->GetAngleAcceleration();
            const float               deceleration = parameters->GetDeceleration();
            const float               acceleration = parameters->GetAcceleration();
            parameters->maxSpeed = a_speed;
            parameters->acceleration = acceleration;
            parameters->deceleration = deceleration;
            parameters->maxRotationSpeed = rotationSpeed;
            parameters->angleAcceleration = angleAcceleration;
        } else {
            const ActorRefPtr owner(actor);
            const float       accelerationMult = g_accelerationMult20a3d48;
            const float       acceleration = owner->GetNormalizedAcceleration() * accelerationMult;
            const float       decelerationMult = g_decelerationMult20a3d60;
            const float       deceleration = owner->GetNormalizedDeceleration() * decelerationMult;
            const float       angleAccelerationMult = g_rotationAccelerationMult20a3d78;
            const float       angleAcceleration = owner->GetNormalizedAngleAcceleration() * angleAccelerationMult;
            const BSTSmartPointer<MovementParameters> parameters(new MovementParameters(a_speed, acceleration, deceleration, rotationSpeed, angleAcceleration));
            request->defaultParameters = parameters;
        }
    }
}
