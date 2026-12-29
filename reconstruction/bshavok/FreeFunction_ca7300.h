// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca7300, SimdQuatca7300, QsTransformca7300, ConvertLocalToModelPoseca7300, g_negHalf19ba520: GUESS(low) STANDIN
// m_quad, m_vec, translation, rotation, scale: GUESS(low) STANDIN
// a_modelOut, a_localIn, a_parentIndices, a_numTransforms, a_reference: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern const __m128 g_negHalf19ba520;  // data at 0x19ba520

struct SimdVec4ca7300
{
    __m128 m_quad;
};
static_assert(sizeof(SimdVec4ca7300) == 0x10, "SimdVec4ca7300 size");

struct SimdQuatca7300
{
    SimdVec4ca7300 m_vec;
};
static_assert(sizeof(SimdQuatca7300) == 0x10, "SimdQuatca7300 size");

struct QsTransformca7300
{
    SimdVec4ca7300 translation;  // 00
    SimdQuatca7300 rotation;     // 10
    SimdVec4ca7300 scale;        // 20
};
static_assert(sizeof(QsTransformca7300) == 0x30, "QsTransformca7300 size");

// Convert a hierarchical array of local-space transforms into model-space transforms.
void ConvertLocalToModelPoseca7300(
    QsTransformca7300* a_modelOut,
    const QsTransformca7300* a_localIn,
    const std::int16_t* a_parentIndices,
    int a_numTransforms,
    const QsTransformca7300* a_reference);
