// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf0a30 RagdollBodies::Activate
// 0xbf0b00 RagdollBodies::Deactivate
// CI hash: 0xbf0a30 ?Activate@RagdollBodies@@QEAAXXZ
// CI hash: 0xbf0b00 ?Deactivate@RagdollBodies@@QEAAXXZ
// Adapted bodies: none
#include "RagdollBodies_bf0a30.h"

// Switches the motors of all constraints on and lets them turn back to the position of rest.
void RagdollBodies::Activate()
{
    const std::int32_t count = skeleton->numBones;
    for (std::int64_t i = 0; i < count; i++) {
        hkpConstraintInstance_bf0a30* constraint = GetConstraint(i);
        if (constraint && constraint->data) {
            hkpConstraintData_bf0a30* data = constraint->data;
            switch (data->GetType()) {
            case hkpConstraintData_bf0a30::kLimitedHinge:
                SetMotorEnabled(static_cast<hkpLimitedHingeConstraintData_bf0a30*>(data), constraint, true);
                static_cast<hkpLimitedHingeConstraintData_bf0a30*>(data)->targetAngle = 0.0f;
                break;
            case hkpConstraintData_bf0a30::kRagdoll:
                SetMotorsEnabled(static_cast<hkpRagdollConstraintData_bf0a30*>(data), constraint, true);
                SetTargetRotation(static_cast<hkpRagdollConstraintData_bf0a30*>(data), g_identityRotation325a850);
                break;
            }
        }
    }
}

// Switches the motors of all constraints off.
void RagdollBodies::Deactivate()
{
    const std::int32_t count = skeleton->numBones;
    for (std::int64_t i = 0; i < count; i++) {
        hkpConstraintInstance_bf0a30* constraint = GetConstraint(i);
        if (constraint && constraint->data) {
            hkpConstraintData_bf0a30* data = constraint->data;
            switch (data->GetType()) {
            case hkpConstraintData_bf0a30::kLimitedHinge:
                SetMotorEnabled(static_cast<hkpLimitedHingeConstraintData_bf0a30*>(data), constraint, false);
                break;
            case hkpConstraintData_bf0a30::kRagdoll:
                SetMotorsEnabled(static_cast<hkpRagdollConstraintData_bf0a30*>(data), constraint, false);
                break;
            }
        }
    }
}
