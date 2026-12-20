// Source exposure: mixed (pinned image listings and project naming hints).
// Code origin: original from local analysis. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// VectorTransforms, TransformData: GUESS(low); names and partial layouts inferred from field use.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa7140 VectorTransforms::TransformDirection_aa7140
// 0xaa7180 VectorTransforms::TransformDirection_aa7180
// 0xaa71c0 VectorTransforms::TransformPoint_aa71c0
// 0xaaadd0 VectorTransforms::Transpose_aaadd0
// 0xaab0b0 VectorTransforms::AccumulateScaled_aab0b0
// 0xb0fe70 VectorTransforms::ShiftLimits_b0fe70
// 0xb3a9c0 VectorTransforms::ExpandBounds_b3a9c0
// 0xb4f610 VectorTransforms::ApplyLinearImpulse_b4f610
// 0xb69270 VectorTransforms::ApplyAngularImpulse_b69270
// 0xb69290 VectorTransforms::ApplyForce_b69290
// 0xb69490 VectorTransforms::ReadDiagonal_b69490
// 0xb696e0 VectorTransforms::ApplyForce_b696e0
// 0xb69b20 VectorTransforms::ApplyAngularImpulse_b69b20
// 0xb69b40 VectorTransforms::ApplyForce_b69b40
// 0xb86af0 VectorTransforms::Maximum_b86af0
// 0xbdf5f0 VectorTransforms::CopyBasis_bdf5f0
// 0xbdfc80 VectorTransforms::SetBasis_bdfc80
// 0xcb1e90 VectorTransforms::Add_cb1e90
// 0xcb1ee0 VectorTransforms::Subtract_cb1ee0
// 0xcb1f30 VectorTransforms::Multiply_cb1f30
// 0xcb1f50 VectorTransforms::Divide_cb1f50
// CI hash: 0xaa7140 ?TransformDirection_aa7140@VectorTransforms@@SAXPEAT__m128@@PEBUBasis@TransformData@@PEBT2@@Z
// CI hash: 0xaa7180 ?TransformDirection_aa7180@VectorTransforms@@SAXPEAT__m128@@PEBUBasis@TransformData@@PEBT2@@Z
// CI hash: 0xaa71c0 ?TransformPoint_aa71c0@VectorTransforms@@SAXPEAT__m128@@PEBUFrame@TransformData@@PEBT2@@Z
// CI hash: 0xaaadd0 ?Transpose_aaadd0@VectorTransforms@@SAXPEAUBasis@TransformData@@@Z
// CI hash: 0xaab0b0 ?AccumulateScaled_aab0b0@VectorTransforms@@SAXPEAUBasis@TransformData@@PEBT__m128@@PEBU23@@Z
// CI hash: 0xb0fe70 ?ShiftLimits_b0fe70@VectorTransforms@@SAXPEAULimits@TransformData@@PEBXM@Z
// CI hash: 0xb3a9c0 ?ExpandBounds_b3a9c0@VectorTransforms@@SAXPEBUSphere@TransformData@@PEBUFrame@3@MPEAUBounds@3@@Z
// CI hash: 0xb4f610 ?ApplyLinearImpulse_b4f610@VectorTransforms@@SAXPEAUMotion@TransformData@@PEBT__m128@@@Z
// CI hash: 0xb69270 ?ApplyAngularImpulse_b69270@VectorTransforms@@SAXPEAUMotion@TransformData@@PEBT__m128@@@Z
// CI hash: 0xb69290 ?ApplyForce_b69290@VectorTransforms@@SAXPEAUMotion@TransformData@@MPEBUScaledVector@3@@Z
// CI hash: 0xb69490 ?ReadDiagonal_b69490@VectorTransforms@@SAXPEAUMotion@TransformData@@PEBUBasis@3@@Z
// CI hash: 0xb696e0 ?ApplyForce_b696e0@VectorTransforms@@SAXPEAUMotion@TransformData@@MPEBUScaledVector@3@@Z
// CI hash: 0xb69b20 ?ApplyAngularImpulse_b69b20@VectorTransforms@@SAXPEAUMotion@TransformData@@PEBT__m128@@@Z
// CI hash: 0xb69b40 ?ApplyForce_b69b40@VectorTransforms@@SAXPEAUMotion@TransformData@@MPEBUScaledVector@3@@Z
// CI hash: 0xb86af0 ?Maximum_b86af0@VectorTransforms@@SAMMM@Z
// CI hash: 0xbdf5f0 ?CopyBasis_bdf5f0@VectorTransforms@@SAXPEBUBasisOwner@TransformData@@PEAU23@@Z
// CI hash: 0xbdfc80 ?SetBasis_bdfc80@VectorTransforms@@SAXPEAUBasisOwner@TransformData@@PEBUPackedBasis@3@@Z
// CI hash: 0xcb1e90 ?Add_cb1e90@VectorTransforms@@SAPEAUCoordinates@TransformData@@PEAU23@PEBU23@@Z
// CI hash: 0xcb1ee0 ?Subtract_cb1ee0@VectorTransforms@@SAPEAUComponents@TransformData@@PEAU23@PEBU23@@Z
// CI hash: 0xcb1f30 ?Multiply_cb1f30@VectorTransforms@@SAPEAUComponents@TransformData@@PEAU23@M@Z
// CI hash: 0xcb1f50 ?Divide_cb1f50@VectorTransforms@@SAPEAUComponents@TransformData@@PEAU23@M@Z
#include "VectorTransforms.h"

using namespace TransformData;

// Combine the basis vectors with the input coordinates.
void VectorTransforms::TransformDirection_aa7140(Vector* out, const Basis* basis, const Vector* input)
{
    // Broadcast the coordinates to weight the three basis vectors.
    const Vector x = Product(basis->x, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(0, 0, 0, 0)));
    // Weight the second vector by the second coordinate.
    const Vector y = Product(basis->y, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(1, 1, 1, 1)));
    // Weight the third vector by the third coordinate.
    const Vector z = Product(basis->z, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(2, 2, 2, 2)));
    *out = Sum(z, Sum(x, y));
}

// Combine the basis vectors with the input coordinates.
void VectorTransforms::TransformDirection_aa7180(Vector* out, const Basis* basis, const Vector* input)
{
    // Broadcast the coordinates to weight the three basis vectors.
    const Vector x = Product(basis->x, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(0, 0, 0, 0)));
    // Weight the second vector by the second coordinate.
    const Vector y = Product(basis->y, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(1, 1, 1, 1)));
    // Weight the third vector by the third coordinate.
    const Vector z = Product(basis->z, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(2, 2, 2, 2)));
    *out = Sum(z, Sum(x, y));
}

// Translate the transformed coordinates by the frame origin.
void VectorTransforms::TransformPoint_aa71c0(Vector* out, const Frame* frame, const Vector* input)
{
    const Basis* basis = &frame->basis;
    // Broadcast the coordinates to weight the three basis vectors.
    const Vector x = Product(basis->x, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(0, 0, 0, 0)));
    // Weight the second vector by the second coordinate.
    const Vector y = Product(basis->y, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(1, 1, 1, 1)));
    // Weight the third vector by the third coordinate.
    const Vector z = Product(basis->z, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(2, 2, 2, 2)));
    *out = Sum(Sum(z, frame->origin), Sum(x, y));
}

// Exchange the three off-diagonal pairs without touching the fourth lanes.
void VectorTransforms::Transpose_aaadd0(Basis* basis)
{
    Swap(basis->y.m128_f32[0], basis->x.m128_f32[1]);
    Swap(basis->z.m128_f32[0], basis->x.m128_f32[2]);
    Swap(basis->z.m128_f32[1], basis->y.m128_f32[2]);
}

// Accumulate a component-wise scaled basis.
void VectorTransforms::AccumulateScaled_aab0b0(Basis* out, const Vector* scale, const Basis* in)
{
    out->x = Sum(Product(*scale, in->x), out->x);
    out->y = Sum(Product(in->y, *scale), out->y);
    out->z = Sum(Product(in->z, *scale), out->z);
}

// Move both endpoints by the same amount.
void VectorTransforms::ShiftLimits_b0fe70(Limits* limits, const void*, float delta)
{
    limits->low += delta;
    limits->high += delta;
}

// Expand the frame origin by the radius and margin.
void VectorTransforms::ExpandBounds_b3a9c0(const Sphere* sphere, const Frame* frame, float margin, Bounds* out)
{
    // The same extent applies to all coordinates.
    const Vector extent = _mm_set1_ps(margin + sphere->radius);
    out->low = Difference(frame->origin, extent);
    out->high = Sum(frame->origin, extent);
}

// Use the last inverse component as a uniform linear scale.
void VectorTransforms::ApplyLinearImpulse_b4f610(Motion* state, const Vector* impulse)
{
    state->linear = Sum(Product(Broadcast<3>(state->inverse), *impulse), state->linear);
}

// Scale the angular impulse separately along each axis.
void VectorTransforms::ApplyAngularImpulse_b69270(Motion* state, const Vector* impulse)
{
    state->angular = Sum(Product(state->inverse, *impulse), state->angular);
}

// Integrate a force over the supplied duration.
void VectorTransforms::ApplyForce_b69290(Motion* state, float duration, const ScaledVector* force)
{
    // Apply one time step to all four components.
    state->linear = (ScaledVector{ _mm_set1_ps(duration) } * *force *
                     ScaledVector{ Broadcast<3>(state->inverse) } + ScaledVector{ state->linear }).value;
}

// Replace the diagonal components and retain the linear scale.
void VectorTransforms::ReadDiagonal_b69490(Motion* state, const Basis* basis)
{
    // Construct the packed inverse values in coordinate order.
    state->inverse = _mm_set_ps(state->inverse.m128_f32[3], basis->z.m128_f32[2],
                                basis->y.m128_f32[1], basis->x.m128_f32[0]);
}

// Integrate a force over the supplied duration.
void VectorTransforms::ApplyForce_b696e0(Motion* state, float duration, const ScaledVector* force)
{
    // Apply one time step to all four components.
    state->linear = (ScaledVector{ _mm_set1_ps(duration) } * *force *
                     ScaledVector{ Broadcast<3>(state->inverse) } + ScaledVector{ state->linear }).value;
}

// Scale the angular impulse separately along each axis.
void VectorTransforms::ApplyAngularImpulse_b69b20(Motion* state, const Vector* impulse)
{
    state->angular = Sum(Product(state->inverse, *impulse), state->angular);
}

// Integrate a force over the supplied duration.
void VectorTransforms::ApplyForce_b69b40(Motion* state, float duration, const ScaledVector* force)
{
    // Apply one time step to all four components.
    state->linear = (ScaledVector{ _mm_set1_ps(duration) } * *force *
                     ScaledVector{ Broadcast<3>(state->inverse) } + ScaledVector{ state->linear }).value;
}

// Choose the second argument on equality or an unordered comparison.
float VectorTransforms::Maximum_b86af0(float a, float b)
{
    return a > b ? a : b;
}

// Copy the three referenced basis vectors between owners.
void VectorTransforms::CopyBasis_bdf5f0(const BasisOwner* source, BasisOwner* target)
{
    *target->basis = *source->basis;
}

// Update the basis referenced by the owner.
void VectorTransforms::SetBasis_bdfc80(BasisOwner* target, const PackedBasis* source)
{
    *target->basis = *source;
}

// Update four components individually and return the destination.
Coordinates* VectorTransforms::Add_cb1e90(Coordinates* value, const Coordinates* other)
{
    value->x = value->x + other->x;
    value->y = value->y + other->y;
    value->z = value->z + other->z;
    value->w = value->w + other->w;
    return value;
}

// Update four components individually and return the destination.
Components* VectorTransforms::Subtract_cb1ee0(Components* value, const Components* other)
{
    value->x -= other->x;
    value->y -= other->y;
    value->z -= other->z;
    value->w -= other->w;
    return value;
}

// Multiply four floats without assuming alignment.
Components* VectorTransforms::Multiply_cb1f30(Components* value, float scale)
{
    // Load the unaligned group of four floats.
    const Vector input = _mm_loadu_ps(&value->x);
    // Use one scale for every component.
    const Vector result = Product(input, _mm_set1_ps(scale));
    // The destination has only scalar alignment.
    _mm_storeu_ps(&value->x, result);
    return value;
}

// Refine the reciprocal once before scaling the four components.
Components* VectorTransforms::Divide_cb1f50(Components* value, float divisor)
{
    // Each lane uses the same divisor.
    const Vector d = _mm_set1_ps(divisor);
    // Start with the packed reciprocal approximation.
    const Vector r = _mm_rcp_ps(d);
    const Vector inverse = Difference(Sum(r, r), Product(Product(r, r), d));
    // The input has only scalar alignment.
    const Vector result = Product(inverse, _mm_loadu_ps(&value->x));
    // Write the four components without assuming alignment.
    _mm_storeu_ps(&value->x, result);
    return value;
}
