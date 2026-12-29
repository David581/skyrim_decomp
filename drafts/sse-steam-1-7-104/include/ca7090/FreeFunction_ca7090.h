// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca7090, SimdQuatca7090, QsTransformca7090, ConvertModelToLocalPoseca7090, g_one19ba680, g_negHalf19ba520, g_conjugateMask18ea790, g_xyzMask18ea7a0, g_signMask1864da0: GUESS(low) STANDIN
// m_quad, m_vec, translation, rotation, scale: GUESS(low) STANDIN
// a_localOut, a_modelIn, a_parentIndices, a_numTransforms, a_reference: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern const __m128 g_one19ba680;            // data at 0x19ba680
extern const __m128 g_negHalf19ba520;        // data at 0x19ba520
extern const __m128 g_conjugateMask18ea790;  // data at 0x18ea790
extern const __m128 g_xyzMask18ea7a0;        // data at 0x18ea7a0
extern const __m128 g_signMask1864da0;       // data at 0x1864da0

struct SimdVec4ca7090
{
    __m128 m_quad;
};
static_assert(sizeof(SimdVec4ca7090) == 0x10, "SimdVec4ca7090 size");

struct SimdQuatca7090
{
    SimdVec4ca7090 m_vec;
};
static_assert(sizeof(SimdQuatca7090) == 0x10, "SimdQuatca7090 size");

struct QsTransformca7090
{
    SimdVec4ca7090 translation;  // 00
    SimdQuatca7090 rotation;     // 10
    SimdVec4ca7090 scale;        // 20
};
static_assert(sizeof(QsTransformca7090) == 0x30, "QsTransformca7090 size");

// Convert a hierarchical array of model-space transforms into local-space transforms.
void ConvertModelToLocalPoseca7090(
    QsTransformca7090* a_localOut,
    const QsTransformca7090* a_modelIn,
    const std::int16_t* a_parentIndices,
    int a_numTransforms,
    const QsTransformca7090* a_reference);
