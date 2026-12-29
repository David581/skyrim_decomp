// Source exposure: mixed (pinned image listing and run-time type information, community declarations, map, sibling and PDB names through included headers).
// Code origin: original reconstruction from the pinned listing following hkPrismaticConstraintCinfo::LoadBinary and hkLimitedHingeConstraintCinfo::SaveBinary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x108f3e0 hkLimitedHingeConstraintCinfo::LoadBinary
// CI hash: 0x108f3e0 ?LoadBinary@hkLimitedHingeConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkLimitedHingeConstraintCinfo_108f3e0.h"

const std::uint32_t kVersionFrictionTorque = 54;
const float kOldFrictionTorque = 10.0f;
const float kDefaultFrictionTorque = 0.01f;

// Read both local frames and convert older files to the current units.
void hkLimitedHingeConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);
    hkpLimitedHingeConstraintData* data = static_cast<hkpLimitedHingeConstraintData*>(constraintData);
    a_stream.iStr->Read(&data->transforms.transformA, sizeof(hkTransform));
    a_stream.iStr->Read(&data->transforms.transformB, sizeof(hkTransform));
    a_stream.iStr->ReadValue(data->angLimit.minAngle);
    a_stream.iStr->ReadValue(data->angLimit.maxAngle);
    a_stream.iStr->ReadValue(data->angFriction.maxFrictionTorque);

    if (a_stream.sourceIsLittleEndian != true) {
        SwapTransform(data->transforms.transformA);
        SwapTransform(data->transforms.transformB);
    }

    if (a_stream.bsVersion > kLastVersionWithoutMotors) {
        hkpConstraintMotor* motor = LoadMotor(a_stream);
        data->SetMotor(motor);
        if (motor) {
            a_stream.iStr->ReadValue(data->angMotor.enabled);
            motor->removeReference();
        }
    }

    if (data->angFriction.maxFrictionTorque == 0.0f) {
        data->angFriction.maxFrictionTorque = kDefaultFrictionTorque;
    }

    if (a_stream.bsVersion < kVersionLengthScale) {
        const VectorFactor factor(kOldLengthScale);
        hkpSetLocalTransformsConstraintAtom& transforms = data->transforms;
        ScaleConstraintPivot(transforms.transformA.origin, factor);
        ScaleConstraintPivot(transforms.transformB.origin, factor);
    }
    if (a_stream.bsVersion < kVersionFrictionTorque) {
        hkpAngFrictionConstraintAtom& angFriction = data->angFriction;
        if (angFriction.maxFrictionTorque == kOldFrictionTorque) {
            angFriction.maxFrictionTorque = kDefaultFrictionTorque;
        }
    }
    Functionaa4160(data->transforms.transformA);
    Functionaa4160(data->transforms.transformB);
}
