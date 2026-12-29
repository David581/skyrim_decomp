// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers; unopened FNV/FO3/FO4 sibling locations reported by the origin check in SolverAccumulator_c16d70.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc1dc10 SolveChain
// Adapted bodies: none; SolverAccumulator_c16d70.h notes the three unopened sibling resemblances for operator+.
#include "FreeFunction_c1dc10.h"

// Repeats one component in all four lanes.
template <int Index>
inline SolverVector Repeat(const SolverVector& a_vector)
{
    return MakeVector(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(Index, Index, Index, Index)));  // SSE has no plain splat
}

// The sum of x, y and z.
inline SolverReal SumComponents(const SolverVector& a_vector)
{
    const __m128 xy = _mm_add_ss(Repeat<1>(a_vector).quad, a_vector.quad);  // only the first lane counts
    return SolverReal(_mm_add_ss(Repeat<2>(a_vector).quad, xy));  // only the first lane counts
}

// The chain stores where a body's accumulator is as a distance in bytes from the first one.
inline SolverAccumulator& GetAccumulator(SolverAccumulator* a_accumulators, std::uint32_t a_distance)
{
    return *reinterpret_cast<SolverAccumulator*>(reinterpret_cast<std::uint8_t*>(a_accumulators) + a_distance);
}

// How much the velocity of a link has to change: the correction of its error, less the damped velocity and the
// stabilised sum over the earlier steps. The stored velocities include the sums, so these are taken off first.
// forced inline: hot path: runs for every link in every solver step
__forceinline SolverReal GetVelocityError(const ChainLink& a_link, const SolverAccumulator& a_bodyA, const SolverAccumulator& a_bodyB,
    float a_tau, float a_damping, const hkpSolverInfo& a_info)
{
    const SolverVector linearSumA = a_bodyA.sums.linear;
    const SolverVector angularSumA = a_bodyA.sums.angular;
    const SolverReal   damping(a_damping);
    const SolverReal   stabilisation(a_tau * a_info.invIntegrateVelocityFactor.m128_f32[0]);
    const SolverVector angularB = a_link.angularB;

    SolverVector summedB = a_bodyB.sums.angular;
    summedB.Mul(angularB);
    const SolverVector linearSum = linearSumA - a_bodyB.sums.linear;
    SolverVector       currentLinear = a_link.linear;
    currentLinear.Mul((a_bodyA.linearVelocity - linearSumA) - (a_bodyB.linearVelocity - a_bodyB.sums.linear));
    SolverVector currentB = a_bodyB.angularVelocity - a_bodyB.sums.angular;
    currentB.Mul(angularB);

    const SolverVector current = currentLinear + (a_link.angularA * (a_bodyA.angularVelocity - angularSumA) + currentB);
    const SolverVector summed = (a_link.angularA * angularSumA + summedB) + a_link.linear * linearSum;
    const SolverVector velocity = current * damping + stabilisation * summed;
    return SolverReal(a_link.linear.quad.m128_f32[3] * a_tau - SumComponents(velocity).GetFloat());
}

// Applies an impulse along a link to its two bodies and adds it to the link's total.
// forced inline: as above
__forceinline void ApplyImpulse(const SolverReal& a_impulse, const SolverVector& a_linear, const SolverVector& a_angularA,
    const SolverVector& a_angularB, SolverAccumulator& a_bodyA, SolverAccumulator& a_bodyB, float* a_total)
{
    // The last component of the weight is for the linear velocity, the others are for the angular one.
    SolverVector       changeA = a_impulse * a_bodyA.weight;
    SolverVector       changeB = a_impulse * a_bodyB.weight;
    const SolverVector linearA = Repeat<3>(changeA) * a_linear;
    const SolverVector linearB = Repeat<3>(changeB) * a_linear;
    a_bodyA.linearVelocity.Add(linearA);
    a_bodyB.linearVelocity.Sub(linearB);
    changeA = changeA * a_angularA;
    changeB = changeB * a_angularB;

    SolverReal total;
    total.Load(a_total);
    a_bodyA.angularVelocity.Add(changeA);
    a_bodyB.angularVelocity.Add(changeB);
    total = total + a_impulse;
    total.Store(a_total);
}

// Solves all links of a chain at once: the matrix is factored already, so one pass forward and one backward do it.
void SolveChain(const hkpSolverInfo& a_info, StepProgress& a_progress, SolverAccumulator* a_accumulators, ChainSolverData& a_chain,
    float* a_impulses)
{
    const int             count = a_chain.linkCount;
    const ChainLink*      links = a_chain.GetLinks();
    const std::uint32_t*  offsets = a_chain.GetBodyOffsets();
    const ChainMatrixRow* matrix = a_chain.GetMatrix();

    // The number before the first link's is zero, so that the first link needs no special case.
    float* scratch = a_chain.GetScratch() + 1;
    scratch[-1] = 0.0f;
    for (std::ptrdiff_t i = 0; i < count; i++)
    {
        const SolverAccumulator& bodyA = GetAccumulator(a_accumulators, offsets[i]);
        const SolverAccumulator& bodyB = GetAccumulator(a_accumulators, offsets[i + 1]);
        const SolverReal         error = GetVelocityError(links[i], bodyA, bodyB, a_chain.tau, a_chain.damping, a_info);
        scratch[i] = (error.GetFloat() - matrix[i].belowDiagonal * scratch[i - 1]) / matrix[i].diagonal;
    }

    float impulse = 0.0f;
    for (std::ptrdiff_t i = count - 1; i >= 0; i--)
    {
        impulse = scratch[i] - matrix[i].aboveDiagonal * impulse;
        SolverAccumulator& bodyA = GetAccumulator(a_accumulators, offsets[i]);
        SolverAccumulator& bodyB = GetAccumulator(a_accumulators, offsets[i + 1]);
        ApplyImpulse(SolverReal(impulse), links[i].linear, links[i].angularA, links[i].angularB, bodyA, bodyB, a_impulses + i);
    }
}
