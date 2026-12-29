// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity: EXE_RTTI STANDIN; only its address is used
// FreeFunction_b869c0, CanDeactivate, GetMotion, a_body, LengthSquared3, GetLimit, a_solverInfo, a_bodies, a_numBodies, a_motionOffset, a_vector, a_position, kSelectorMask, kQuarter, kSlack: GUESS(low) STANDIN
// hkpMotion, motionState, objectRadius, linearVelocity, angularVelocity, deactivationNumInactiveFrames, deactivationRefPosition: from hkpMotion_b4f3d0.h, labelled there
// hkVector4: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "hkpMotion_b4f3d0.h"

class hkpEntity;

namespace FreeFunction_b869c0
{
    // True when every body moves slowly enough to be put to sleep. The motion of a body is found at an offset from the body.
    bool CanDeactivate(const void* a_solverInfo, hkpEntity* const* a_bodies, std::int32_t a_numBodies, std::int32_t a_motionOffset);
}
