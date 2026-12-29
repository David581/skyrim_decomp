// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb3b730 hkpCapsuleShape::Unk_0E
// CI hash: 0xb3b730 ?Unk_0E@hkpCapsuleShape@@QEBAXAEBUhkVector4@@AEAUVertexWithID@@@Z
// Adapted bodies: Dot3 is similar to the helper in the sibling files cited below (CC0-1.0), which were not opened; the compared body is original
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:114
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:173
#include "hkpCapsuleShape_b3b730.h"

// IDs are stored in the mantissa of 0.5, so that the fourth number stays a valid float.
constexpr std::uint32_t kIDBits = 0x3F000000;
// The ID of the second vertex is its offset from the first.
constexpr std::uint32_t kVertexB = sizeof(hkVector4);

// The dot product of the first three numbers.
static inline float Dot3(__m128 a_left, __m128 a_right)
{
    // Havok keeps its vectors in this type, so all four parts are multiplied at once; the fourth product is not used.
    const __m128 product = _mm_mul_ps(a_left, a_right);
    // The x and y products are summed first.
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
    float result;
    // The z product completes the sum.
    _mm_store_ss(&result, _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy));
    return result;
}

// The end of the capsule's axis that lies furthest along the direction, with its ID.
void hkpCapsuleShape::Unk_0E(const hkVector4& a_direction, VertexWithID& a_vertex) const
{
    std::uint32_t id;
    // The vector difference of the two ends is the axis of the capsule.
    const bool isTowardsB = Dot3(_mm_sub_ps(vertexB.quad, vertexA.quad), a_direction.quad) >= 0.0f;
    if (!isTowardsB) {
        a_vertex.quad = vertexA.quad;
        id = 0;
    } else {
        a_vertex.quad = vertexB.quad;
        id = kVertexB;
    }
    a_vertex.words[3] = id | kIDBits;
}
