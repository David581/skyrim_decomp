// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers; unopened FNV/FO3/FO4 sibling locations reported by the origin check in SolverAccumulator_c16d70.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc1a790 IntegrateAccumulators
// Adapted bodies: none; SolverAccumulator_c16d70.h notes the three unopened sibling resemblances for operator+.
#include "FreeFunction_c1a790.h"

// Component-wise comparisons.
inline SolverMask operator<(const SolverVector& a_left, const SolverVector& a_right)
{
    return SolverMask(_mm_cmplt_ps(a_left.quad, a_right.quad));  // one mask per lane
}

// The same against one number.
inline SolverMask operator<=(const SolverVector& a_left, const SolverReal& a_right)
{
    return SolverMask(_mm_cmple_ps(a_left.quad, a_right.quad));  // one mask per lane
}

// Equality; false where a component is not a number.
inline SolverMask operator==(const SolverVector& a_left, const SolverVector& a_right)
{
    return SolverMask(_mm_cmpeq_ps(a_left.quad, a_right.quad));  // one mask per lane
}

// Whether the mask is set for x, y and z.
inline bool HasAllThree(const SolverMask& a_mask)
{
    return (_mm_movemask_ps(a_mask.quad) & 7) == 7;  // one bit per lane
}

// Magnitude of every component.
inline SolverVector Abs(const SolverVector& a_vector)
{
    return MakeVector(_mm_and_ps(a_vector.quad, g_absolute17f3db0));  // clears the sign bits
}

// Resets a body whose velocity is no longer a sensible number, and slows down or stops one that hardly moves. All of this
// is done to the stored velocities, which still include the sums over the earlier steps.
// forced inline: hot path: runs for every body in every solver step
__forceinline void SettleAccumulator(SolverAccumulator& a_accumulator, const hkpSolverInfo& a_info)
{
    const hkpSolverInfo::DeactivationRecord& record = a_info.deactivationInfo[a_accumulator.deactivationClass];
    const SolverReal                         one(a_info.one);

    const SolverVector linear = Abs(a_accumulator.linearVelocity);
    const SolverVector angular = Abs(a_accumulator.angularVelocity);
    const SolverVector speed = SolverReal(record.linearSpeedWeight) * linear + SolverReal(record.angularSpeedWeight) * angular;

    // A velocity that is not a number differs from itself. Quirk of the original: the stored velocities of such
    // a body are not cleared, both become one along x.
    const SolverMask valid = (linear < g_speedLimit1a10060) & (angular < g_speedLimit1a10060) &
                             (a_accumulator.linearVelocity == a_accumulator.linearVelocity) &
                             (a_accumulator.angularVelocity == a_accumulator.angularVelocity);
    if (!HasAllThree(valid))
    {
        a_accumulator.linearVelocity = g_unitX325a850;
        a_accumulator.angularVelocity = g_unitX325a850;
    }

    if (HasAllThree(speed <= one))
    {
        if (HasAllThree(speed <= SolverReal(record.restLimit)))
        {
            a_accumulator.angularVelocity.SetZero();
            a_accumulator.linearVelocity.SetZero();
        }
        else
        {
            a_accumulator.angularVelocity.Mul(SolverReal(record.slowFactor));
            a_accumulator.linearVelocity.Mul(SolverReal(record.slowFactor));
        }
    }
}

// Adds the body's velocity to the sums. Between steps the stored velocity has the sums added to it, so they are taken
// off first. After the last step the velocity is stored alone and the sums are scaled instead.
// forced inline: as above
__forceinline void IntegrateAccumulator(SolverAccumulator& a_accumulator, const hkpSolverInfo& a_info, const SolverVector& a_gravity,
    bool a_isLastStep, const SolverReal& a_sumScale)
{
    SolverReal factor;
    factor.Load(&a_accumulator.gravityFactor);
    const SolverVector gravity = factor * a_gravity;

    SolverVector linear = a_accumulator.linearVelocity - a_accumulator.sums.linear;
    SolverVector angular = a_accumulator.angularVelocity - a_accumulator.sums.angular;
    a_accumulator.sums.linear = a_accumulator.sums.linear + linear * MakeVector(a_info.integrateVelocityFactor);
    a_accumulator.sums.angular = a_accumulator.sums.angular + angular * MakeVector(a_info.integrateVelocityFactor);

    if (!a_isLastStep)
    {
        linear.Add(a_accumulator.sums.linear);
        angular.Add(a_accumulator.sums.angular);
        linear.Add(gravity);
    }
    else
    {
        a_accumulator.sums.linear.Mul(a_sumScale);
        a_accumulator.sums.angular.Mul(a_sumScale);
    }
    linear.Store(&a_accumulator.linearVelocity);
    angular.Store(&a_accumulator.angularVelocity);
}

// Ends one solver step for a range of accumulators. The flag tells whether it was the last step; the result is always 1.
int IntegrateAccumulators(const hkpSolverInfo& a_info, int a_step, SolverAccumulator* a_accumulator, SolverAccumulator* a_end,
    bool* a_isLastStep)
{
    const SolverVector gravity = MakeVector(a_info.globalAccelerationPerSubStep);
    const SolverReal   sumScale(a_info.invNumSteps * a_info.invIntegrateVelocityFactor.m128_f32[0]);

    bool isLastStep = false;
    *a_isLastStep = isLastStep;
    if (a_step >= a_info.numSteps - 1)
    {
        isLastStep = true;
        *a_isLastStep = isLastStep;
    }

    // Without an end only the closing entry stops the loop.
    if (!a_end)
    {
        a_end = reinterpret_cast<SolverAccumulator*>(~std::uintptr_t(0));
    }

    while (a_accumulator < a_end)
    {
        switch (a_accumulator->type)
        {
        case kMoving:
            do
            {
                SettleAccumulator(*a_accumulator, a_info);
                IntegrateAccumulator(*a_accumulator, a_info, gravity, isLastStep, sumScale);
                a_accumulator++;
            } while (a_accumulator->type == kMoving && a_accumulator < a_end);
            break;

        case kWeightless:
            SettleAccumulator(*a_accumulator, a_info);
            // fall through

        case kKeyframed:
            IntegrateAccumulator(*a_accumulator, a_info, MakeVector(g_zero19ba670), isLastStep, sumScale);
            a_accumulator++;
            break;

        case kEnd:
            a_end = a_accumulator;
            break;

        default:
            // Quirk of the original: an unknown type is never passed over, so the loop would not end.
            break;
        }
    }

    return 1;
}
