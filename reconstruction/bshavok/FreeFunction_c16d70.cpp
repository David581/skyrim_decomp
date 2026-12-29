// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers; unopened FNV/FO3/FO4 sibling locations reported by the origin check in SolverAccumulator_c16d70.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc16d70 InitAccumulators
// Adapted bodies: none; SolverAccumulator_c16d70.h notes the three unopened sibling resemblances for operator+.
#include "FreeFunction_c16d70.h"

// Orders of components, named by which one lands in x, y, z and w.
const int kOrderWZYX = _MM_SHUFFLE(0, 1, 2, 3);
const int kOrderZWXY = _MM_SHUFFLE(1, 0, 3, 2);
const int kOrderYXWZ = _MM_SHUFFLE(2, 3, 0, 1);
const int kOrderYXZW = _MM_SHUFFLE(3, 2, 0, 1);
const int kOrderXZYW = _MM_SHUFFLE(3, 1, 2, 0);

// Four signs: minus, plus, minus, plus.
inline __m128 GetSigns()
{
    return _mm_castsi128_ps(_mm_load_si128(&g_signs19ba850));  // the constant is kept as integers
}

// Reorders the components of a vector.
template <int Order>
inline SolverVector Permute(const SolverVector& a_vector)
{
    return MakeVector(_mm_shuffle_ps(a_vector.quad, a_vector.quad, Order));  // SSE reorders within one register
}

// Swaps the rows and columns of a four by four matrix.
inline void Transpose(SolverVector& a_first, SolverVector& a_second, SolverVector& a_third, SolverVector& a_fourth)
{
    _MM_TRANSPOSE4_PS(a_first.quad, a_second.quad, a_third.quad, a_fourth.quad);
}

// Replaces a_vector with (a_x, a_y, a_z) in x, y and z, taking w from the first component of a_vector.
inline void SetXYZ(SolverVector& a_vector, const SolverReal a_x, const SolverReal a_y, const SolverReal a_z)
{
    SolverVector x = MakeVector(a_x.quad);
    SolverVector y = MakeVector(a_y.quad);
    SolverVector z = MakeVector(a_z.quad);
    Transpose(x, y, z, a_vector);
    a_vector = x;
}

// Replaces x with the first component of the other vector.
inline void TakeX(SolverVector& a_vector, const SolverVector& a_from)
{
    a_vector.quad = _mm_move_ss(a_vector.quad, a_from.quad);  // only the first lane moves
}

// Replaces y with that of the other vector.
inline void TakeY(SolverVector& a_vector, const SolverVector& a_from)
{
    const __m128 low = _mm_unpacklo_ps(a_from.quad, a_vector.quad);  // x and y of both
    a_vector.quad = _mm_shuffle_ps(low, a_vector.quad, _MM_SHUFFLE(3, 2, 2, 1));  // the rest stays in place
}

// Replaces z with that of the other vector.
inline void TakeZ(SolverVector& a_vector, const SolverVector& a_from)
{
    const __m128 high = _mm_unpackhi_ps(a_from.quad, a_vector.quad);  // z and w of both
    a_vector.quad = _mm_shuffle_ps(a_vector.quad, high, _MM_SHUFFLE(3, 0, 1, 0));  // the rest stays in place
}

// Replaces w with that of the other vector.
inline void TakeW(SolverVector& a_vector, const SolverVector& a_from)
{
    const __m128 high = _mm_unpackhi_ps(a_from.quad, a_vector.quad);  // z and w of both
    a_vector.quad = _mm_shuffle_ps(a_vector.quad, high, _MM_SHUFFLE(2, 1, 1, 0));  // the rest stays in place
}

// Replaces w with a number.
inline void TakeW(SolverVector& a_vector, const SolverReal a_from)
{
    const __m128 high = _mm_unpackhi_ps(a_from.quad, a_vector.quad);  // z and w of both
    a_vector.quad = _mm_shuffle_ps(a_vector.quad, high, _MM_SHUFFLE(2, 1, 1, 0));  // the rest stays in place
}

// Half of one over the square root of each lane: the estimate, one Newton step, then the half.
inline SolverVector HalfInverseSqrt(const SolverVector& a_vector)
{
    const __m128 estimate = _mm_rsqrt_ps(a_vector.quad);  // good to twelve bits
    const __m128 halfEstimate = _mm_mul_ps(g_half19ba490, estimate);  // the Newton step, lane by lane
    const __m128 product = _mm_mul_ps(_mm_mul_ps(estimate, a_vector.quad), estimate);  // one where the estimate is exact
    const __m128 inverse = _mm_mul_ps(halfEstimate, _mm_sub_ps(g_three19ba4a0, product));  // the improved inverse root
    return MakeVector(_mm_mul_ps(inverse, _mm_castsi128_ps(_mm_load_si128(&g_halves19ba760))));  // the constant is kept as integers
}

// Turns a rotation into a quaternion. All four solutions are worked out, each good where a different
// component is large, and the comparisons pick one without a branch.
// forced inline: hot path: runs once for every body of every solver island
__forceinline void SetFromAxes(SolverVector& a_quaternion, const RotationAxes& a_axes)
{
    const SolverVector& columnX = a_axes.GetColumn(0);
    const SolverVector& columnY = a_axes.GetColumn(1);
    const SolverVector& columnZ = a_axes.GetColumn(2);

    SolverVector zero;
    zero.quad = g_zero19ba670;
    SolverReal one;
    one.quad = g_ones19ba680;
    const SolverReal x = columnX.GetX();
    const SolverReal y = columnY.GetY();
    const SolverReal z = columnZ.GetZ();

    // 1 + x - y - z, 1 - x + y - z, 1 - x - y + z, 1 + x + y + z: four times the square of each component.
    const __m128 signedX = _mm_mul_ps(x.quad, _mm_shuffle_ps(GetSigns(), GetSigns(), kOrderYXZW));  // plus, minus, minus, plus
    const __m128 signedY = _mm_mul_ps(y.quad, GetSigns());  // minus, plus, minus, plus
    const __m128 signedZ = _mm_mul_ps(z.quad, _mm_shuffle_ps(GetSigns(), GetSigns(), kOrderXZYW));  // minus, minus, plus, plus
    // Added up in this order, lane by lane.
    const SolverVector squares = MakeVector(_mm_add_ps(_mm_add_ps(_mm_add_ps(one.quad, signedX), signedY), signedZ));

    // The sums and differences of the mirrored elements give the products of two components.
    SolverVector upper = zero;
    SetXYZ(upper, columnY.GetZ(), columnZ.GetX(), columnX.GetY());
    const SolverReal onePlusTrace = squares.GetW();
    SolverVector     lower = zero;
    SetXYZ(lower, columnZ.GetY(), columnX.GetZ(), columnY.GetX());
    SolverVector       fromW = upper - lower;
    const SolverVector sum = upper + lower;
    SolverVector       fromX = Permute<kOrderWZYX>(sum);
    SolverVector       fromY = Permute<kOrderZWXY>(sum);
    TakeW(fromY, fromW.GetY());
    SolverVector fromZ = Permute<kOrderYXWZ>(sum);
    TakeW(fromX, fromW.GetX());
    TakeX(fromX, squares);
    TakeW(fromZ, fromW.GetZ());

    const SolverVector scale = HalfInverseSqrt(squares);
    TakeY(fromY, squares);
    fromX.Mul(scale.GetX());
    fromY.Mul(scale.GetY());
    TakeZ(fromZ, squares);
    TakeW(fromW, squares);
    fromZ.Mul(scale.GetZ());
    fromW.Mul(scale.GetW());

    // With a positive trace the real part is large enough, else the largest diagonal element decides.
    // Quirk of the original: with three equal elements none is the largest, so the real part is used even for a half
    // turn about the diagonal, where it is zero.
    const SolverMask yBelowX = y < x;
    const SolverMask zBelowY = z < y;
    const SolverMask xBelowZ = x < z;
    const SolverMask smallTrace = onePlusTrace <= one;
    const SolverMask useX = AndNot(smallTrace & yBelowX, xBelowZ);
    const SolverMask useY = AndNot(smallTrace & zBelowY, yBelowX);
    const SolverMask useZ = AndNot(smallTrace & xBelowZ, zBelowY);
    a_quaternion = Select(useZ, fromZ, Select(useY, fromY, Select(useX, fromX, fromW)));
}

// Keeps the rotation as a quaternion and clears the sums, which take the place of the first two axes.
// forced inline: as above
__forceinline void BeginSums(SolverAccumulator& a_accumulator)
{
    a_accumulator.context = 1;
    SetFromAxes(a_accumulator.sums.rotation, a_accumulator.axes);
    a_accumulator.sums.linear.SetZero();
    a_accumulator.sums.angular.SetZero();
}

// Prepares the accumulators for the first step; those with gravity also get their first share of it.
void InitAccumulators(const hkpSolverInfo& a_info, SolverAccumulator* a_accumulator, SolverAccumulator* a_end)
{
    SolverVector gravity;
    gravity.quad = a_info.globalAccelerationPerSubStep;

    // Without an end only the closing entry stops the loop.
    if (!a_end)
    {
        a_end = reinterpret_cast<SolverAccumulator*>(~std::uintptr_t(0));
    }

    while (a_accumulator < a_end)
    {
        switch (a_accumulator->type)
        {
        case kKeyframed:
        case kWeightless:
            BeginSums(*a_accumulator);
            a_accumulator++;
            break;

        case kMoving:
            do
            {
                BeginSums(*a_accumulator);
                SolverReal factor;
                factor.Load(&a_accumulator->gravityFactor);
                a_accumulator->linearVelocity.Add(factor * gravity);
                a_accumulator++;
            } while (a_accumulator->type == kMoving && a_accumulator < a_end);
            break;

        case kEnd:
            return;

        default:
            __debugbreak();  // no other type exists
            break;
        }
    }
}
