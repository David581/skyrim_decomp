// Source exposure: mixed (the pinned image listing; a sibling body and the names of its helpers; community declarations and CrashLogger PDB names through FreeFunction_b84620.h and bshavok/SolverAccumulator_c16d70.h, labelled there).
// Code origin: both functions are adapted from one function of the sibling, and two of their steps from two more, all named in the line on adapted bodies, with the cases and statements that this version of the library has instead read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-od-ob1-noeh-reconstruction.json
// 0xb84620 BuildAccumulators_b84620
// CI hash: 0xb84620 ?BuildAccumulators_b84620@@YAPEAUSolverAccumulator@@AEBVhkStepInfo@@PEBQEAXHHPEAU1@@Z
// 0xb85200 hkRigidMotionUtilApplyForcesAndBuildAccumulators
// CI hash: 0xb85200 ?hkRigidMotionUtilApplyForcesAndBuildAccumulators@@YAPEAUSolverAccumulator@@AEBVhkStepInfo@@PEBQEAXHHPEAU1@@Z
// Adapted bodies: hkRigidMotionUtilApplyForcesAndBuildAccumulators and BuildAccumulators_b84620 after hkRigidMotionUtilApplyForcesAndBuildAccumulators, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/util/hkprigidmotionutil_rtm_variant.cpp:104 (CC0-1.0); Transpose after hkVector4::_setRotatedInverseDir and Rotate after hkVector4::_setMul3 of the same file
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/util/hkprigidmotionutil_rtm_variant.cpp:104 hkRigidMotionUtilApplyForcesAndBuildAccumulators (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/util/hkprigidmotionutil_rtm_variant.cpp:536 hkVector4::_setRotatedInverseDir (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/util/hkprigidmotionutil_rtm_variant.cpp:526 hkVector4::_setMul3 (CC0-1.0)
// the bodies of BuildAccumulators_b84620 and of hkRigidMotionUtilApplyForcesAndBuildAccumulators and of the steps Transpose and Rotate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// the forced inline of Interpolate, Transpose and Rotate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); hkVector4 declares setInterpolate4, _setRotatedInverseDir and _setMul3 so
// AddByteOffset, Broadcast, Scale, Interpolate, Transpose, Rotate: GUESS(low)
// a_base, a_offset, a_value, a_velocity, a_factor, a_out, a_from, a_to, a_share, a_x, a_y, a_z, a_axes, a_vector, sphere: GUESS(low)
#include "FreeFunction_b84620.h"

namespace
{
// Goes a number of bytes on from a place.
inline void* AddByteOffset(void* a_base, int a_offset)
{
    return static_cast<char*>(a_base) + a_offset;
}

// Repeats a number in all four lanes.
inline __m128 Broadcast(const float& a_value)
{
    return _mm_set1_ps(a_value);  // the same number four times
}

// Multiplies a velocity by a number that stands in all four lanes.
inline void Scale(SolverVector& a_velocity, const __m128& a_factor)
{
    a_velocity.quad = _mm_mul_ps(a_factor, a_velocity.quad);  // four lanes at once
}

// The point between two others: a_from at a share of zero, a_to at a share of one.
// forced inline: the pinned image contains this body at all four places where the two functions use it, although both are built
// without optimisation. The sibling declares the same step so, hkVector4::setInterpolate4.
__forceinline void Interpolate(SolverVector& a_out, const SolverVector& a_from, const SolverVector& a_to, const SolverReal& a_share)
{
    const __m128 toShare = _mm_shuffle_ps(a_share.quad, a_share.quad, _MM_SHUFFLE(0, 0, 0, 0));    // lane 0 in every lane
    const __m128 fromShare = _mm_sub_ps(g_one183dd50, toShare);                                    // four lanes at once
    a_out.quad = _mm_add_ps(_mm_mul_ps(fromShare, a_from.quad), _mm_mul_ps(toShare, a_to.quad));  // four lanes at once
}

// Turns three columns into three rows, in place. The fourth lanes of the rows are left over and mean nothing.
// forced inline: the pinned image contains this body at both places where the two functions use it, although both are built
// without optimisation. In the sibling these lines stand in hkVector4::_setRotatedInverseDir, which is declared so.
__forceinline void Transpose(SolverVector& a_x, SolverVector& a_y, SolverVector& a_z)
{
    const __m128 low = _mm_unpacklo_ps(a_x.GetQuad(), a_y.GetQuad());  // lanes 0 and 1 of the first two columns in turn
    // lane 2 of the first two columns, then lanes 2 and 3 of the third
    const __m128 high = _mm_shuffle_ps(_mm_unpackhi_ps(a_x.GetQuad(), a_y.GetQuad()), a_z.GetQuad(), _MM_SHUFFLE(3, 2, 1, 0));
    a_x.quad = _mm_movelh_ps(low, a_z.GetQuad());  // lane 0 of all three columns
    a_y.quad = _mm_shuffle_ps(_mm_movehl_ps(a_x.GetQuad(), low), a_z.GetQuad(), _MM_SHUFFLE(3, 1, 1, 0));  // lane 1 of all three columns
    a_z.quad = high;
}

// Turns a vector: the sum of the three columns, each times one component of the vector.
// forced inline: the pinned image contains this body where the second function uses it, although that is built without
// optimisation. The sibling declares the same step so, hkVector4::_setMul3.
__forceinline void Rotate(SolverVector& a_out, const RotationAxes& a_axes, const SolverVector& a_vector)
{
    const __m128 allX = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(0, 0, 0, 0));  // x in every lane
    const __m128 alongX = _mm_mul_ps(a_axes.GetColumn(0).quad, allX);                           // four lanes at once
    const __m128 allY = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(1, 1, 1, 1));  // y in every lane
    const __m128 alongY = _mm_mul_ps(a_axes.GetColumn(1).quad, allY);                           // four lanes at once
    const __m128 allZ = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(2, 2, 2, 2));  // z in every lane
    const __m128 alongZ = _mm_mul_ps(a_axes.GetColumn(2).quad, allZ);                           // four lanes at once
    a_out.quad = _mm_add_ps(_mm_add_ps(alongX, alongY), alongZ);                                // four lanes at once
}
}

// Fills one accumulator for each motion and returns the place behind the last one. Only sphere and character motions are
// slowed down by the damping here, and only in the accumulator. A motion without a valid type counts as a box motion.
SolverAccumulator* BuildAccumulators_b84620(const hkStepInfo& a_info, void* const* a_motions, int a_numMotions, int a_motionOffset,
    SolverAccumulator* a_accumulatorsOut)
{
    for (int i = a_numMotions - 1; i >= 0; a_motions++, a_accumulatorsOut++, i--)
    {
        hkpMotion* motion = static_cast<hkpMotion*>(AddByteOffset(a_motions[0], a_motionOffset));
        // NOTE: original has no case for kMotionDynamic; the accumulator of such a motion is left as it is.
        switch (motion->type)
        {
        case kMotionInvalid:
        case kMotionBoxInertia:
        case kMotionThinBoxInertia:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            accumulator->type = kMoving;
            StoreContext(&accumulator->context, 0);

            // The accumulator gets the rotation from the world to the body: the columns of the body's own rotation become the rows.
            const RotationAxes& columns = motion->GetTransform().GetRotation();
            SolverVector x = columns.columnX;
            SolverVector y = columns.columnY;
            SolverVector z = columns.columnZ;
            Transpose(x, y, z);
            RotationAxes inverse;
            inverse.columnX.quad = x.quad;
            inverse.columnY.quad = y.quad;
            inverse.columnZ.quad = z.quad;
            accumulator->SetRotation(inverse);

            const hkpMotion& box = *motion;  // a box, or a motion without a valid type, which counts as one
            box.inertiaAndMassInv.Store(&accumulator->weight);
            motion->linearVelocity.Store(&accumulator->linearVelocity);

            // The centre of mass at the start of the step lies between the two places that the motion has stored.
            const hkMotionState& state = motion->motionState;
            const float time = a_info.startTime.storage;
            const hkSweptTransform& swept = state.GetSweptTransform();
            const StepReal passed = { (time - swept.centerOfMass0.GetLane(3)) * swept.centerOfMass1.GetLane(3) };  // the share of the way
            const SolverReal share(passed);
            SolverVector center;
            Interpolate(center, state.GetSweptTransform().centerOfMass0, state.GetSweptTransform().centerOfMass1, share);
            accumulator->SetCenterOfMass(center);

            motion->angularVelocity.Store(&accumulator->angularVelocity);
            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionCharacter:
            a_accumulatorsOut->type = kWeightless;
            goto sphere;  // the rest is the same

        case kMotionSphereInertia:
            a_accumulatorsOut->type = kMoving;
        sphere:
        {
            StoreContext(&a_accumulatorsOut->context, 0);
            const float one = 1.0f;
            const float deltaTime = a_info.deltaTime;
            SolverAccumulator* accumulator = a_accumulatorsOut;
            motion->inertiaAndMassInv.Store(&accumulator->weight);

            // The centre of mass at the start of the step lies between the two places that the motion has stored.
            const hkMotionState& state = motion->motionState;
            const float time = a_info.startTime.storage;
            const hkSweptTransform& swept = state.GetSweptTransform();
            const StepReal passed = { (time - swept.centerOfMass0.GetLane(3)) * swept.centerOfMass1.GetLane(3) };  // the share of the way
            const SolverReal share(passed);
            SolverVector center;
            Interpolate(center, state.GetSweptTransform().centerOfMass0, state.GetSweptTransform().centerOfMass1, share);
            accumulator->SetCenterOfMass(center);

            motion->angularVelocity.Store(&accumulator->angularVelocity);
            Scale(accumulator->angularVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.angularDamping)));
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            Scale(accumulator->linearVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.linearDamping)));
            GetUnitX().Store(&accumulator->axes.columnX);
            GetUnitY().Store(&accumulator->axes.columnY);
            GetUnitZ().Store(&accumulator->axes.columnZ);
            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionFixed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            // It never moves: no velocity, no weight, and the axes of the world.
            StoreContext(&accumulator->context, 0);
            accumulator->type = kKeyframed;
            accumulator->gravityFactor = 0.0f;
            accumulator->weight.SetZero();
            accumulator->linearVelocity.SetZero();
            accumulator->angularVelocity.SetZero();
            accumulator->centerOfMass.SetZero();
            GetUnitX().Store(&accumulator->axes.columnX);
            GetUnitY().Store(&accumulator->axes.columnY);
            GetUnitZ().Store(&accumulator->axes.columnZ);
            break;
        }

        case kMotionKeyframed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            // It keeps its velocity whatever it meets.
            accumulator->type = kKeyframed;
            StoreContext(&accumulator->context, 0);
            accumulator->weight.SetZero();
            accumulator->SetCenterOfMass(motion->GetCenterOfMassInWorld());
            motion->angularVelocity.Store(&accumulator->angularVelocity);
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            GetUnitX().Store(&accumulator->axes.columnX);
            GetUnitY().Store(&accumulator->axes.columnY);
            GetUnitZ().Store(&accumulator->axes.columnZ);
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }
        }
    }
    return a_accumulatorsOut;
}

// Slows box, sphere and character motions down by their damping, then fills one accumulator for each motion and returns the
// place behind the last one. A motion without a valid type counts as a box motion.
SolverAccumulator* hkRigidMotionUtilApplyForcesAndBuildAccumulators(const hkStepInfo& a_info, void* const* a_motions, int a_numMotions,
    int a_motionOffset, SolverAccumulator* a_accumulatorsOut)
{
    for (int i = a_numMotions - 1; i >= 0; a_motions++, a_accumulatorsOut++, i--)
    {
        hkpMotion* motion = static_cast<hkpMotion*>(AddByteOffset(a_motions[0], a_motionOffset));
        // NOTE: original has no case for kMotionDynamic; the accumulator of such a motion is left as it is.
        switch (motion->type)
        {
        case kMotionInvalid:
        case kMotionBoxInertia:
        case kMotionThinBoxInertia:
        {
            const float one = 1.0f;
            const float deltaTime = a_info.deltaTime;
            Scale(motion->linearVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.linearDamping)));
            Scale(motion->angularVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.angularDamping)));
            SolverAccumulator* accumulator = a_accumulatorsOut;
            accumulator->type = kMoving;
            StoreContext(&accumulator->context, 0);

            // The accumulator gets the rotation from the world to the body: the columns of the body's own rotation become the rows.
            const RotationAxes& columns = motion->GetTransform().GetRotation();
            SolverVector x = columns.columnX;
            SolverVector y = columns.columnY;
            SolverVector z = columns.columnZ;
            Transpose(x, y, z);
            RotationAxes inverse;
            inverse.columnX.quad = x.quad;
            inverse.columnY.quad = y.quad;
            inverse.columnZ.quad = z.quad;
            accumulator->SetRotation(inverse);

            const hkpMotion& box = *motion;  // a box, or a motion without a valid type, which counts as one
            box.inertiaAndMassInv.Store(&accumulator->weight);
            motion->linearVelocity.Store(&accumulator->linearVelocity);

            // The centre of mass at the start of the step lies between the two places that the motion has stored.
            const hkMotionState& state = motion->motionState;
            const float time = a_info.startTime.storage;
            const hkSweptTransform& swept = state.GetSweptTransform();
            const StepReal passed = { (time - swept.centerOfMass0.GetLane(3)) * swept.centerOfMass1.GetLane(3) };  // the share of the way
            const SolverReal share(passed);
            SolverVector center;
            Interpolate(center, state.GetSweptTransform().centerOfMass0, state.GetSweptTransform().centerOfMass1, share);
            accumulator->SetCenterOfMass(center);

            // The angular velocity in the axes of the body.
            Rotate(accumulator->angularVelocity, accumulator->GetRotation(), motion->angularVelocity);

            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionCharacter:
            a_accumulatorsOut->type = kWeightless;
            goto sphere;  // the rest is the same

        case kMotionSphereInertia:
            a_accumulatorsOut->type = kMoving;
        sphere:
        {
            StoreContext(&a_accumulatorsOut->context, 0);
            const float one = 1.0f;
            const float deltaTime = a_info.deltaTime;
            Scale(motion->linearVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.linearDamping)));
            Scale(motion->angularVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.angularDamping)));
            SolverAccumulator* accumulator = a_accumulatorsOut;
            motion->inertiaAndMassInv.Store(&accumulator->weight);

            // The centre of mass at the start of the step lies between the two places that the motion has stored.
            const hkMotionState& state = motion->motionState;
            const float time = a_info.startTime.storage;
            const hkSweptTransform& swept = state.GetSweptTransform();
            const StepReal passed = { (time - swept.centerOfMass0.GetLane(3)) * swept.centerOfMass1.GetLane(3) };  // the share of the way
            const SolverReal share(passed);
            SolverVector center;
            Interpolate(center, state.GetSweptTransform().centerOfMass0, state.GetSweptTransform().centerOfMass1, share);
            accumulator->SetCenterOfMass(center);

            motion->angularVelocity.Store(&accumulator->angularVelocity);
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            GetUnitX().Store(&accumulator->axes.columnX);
            GetUnitY().Store(&accumulator->axes.columnY);
            GetUnitZ().Store(&accumulator->axes.columnZ);
            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionFixed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            // It never moves: no velocity, no weight, and the axes of the world.
            StoreContext(&accumulator->context, 0);
            accumulator->type = kKeyframed;
            accumulator->gravityFactor = 0.0f;
            accumulator->weight.SetZero();
            accumulator->linearVelocity.SetZero();
            accumulator->angularVelocity.SetZero();
            accumulator->centerOfMass.SetZero();
            GetUnitX().Store(&accumulator->axes.columnX);
            GetUnitY().Store(&accumulator->axes.columnY);
            GetUnitZ().Store(&accumulator->axes.columnZ);
            break;
        }

        case kMotionKeyframed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            // It keeps its velocity whatever it meets.
            accumulator->type = kKeyframed;
            StoreContext(&accumulator->context, 0);
            accumulator->weight.SetZero();
            accumulator->SetCenterOfMass(motion->GetCenterOfMassInWorld());
            motion->angularVelocity.Store(&accumulator->angularVelocity);
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            GetUnitX().Store(&accumulator->axes.columnX);
            GetUnitY().Store(&accumulator->axes.columnY);
            GetUnitZ().Store(&accumulator->axes.columnZ);
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }
        }
    }
    return a_accumulatorsOut;
}
