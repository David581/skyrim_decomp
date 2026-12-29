// Near miss: 87.68% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCylinderShape_b42980.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb42a80 hkpCylinderShape::GetSupportingVertex
// CI hash: 0xb42a80 ?GetSupportingVertex@hkpCylinderShape@@UEBAXAEBUhkVector4@@AEAU2@@Z
// Adapted bodies: none.
// dir, perp0, perp1, axis, d1, d2, lenSq, invLen, posY, posX, absD2, absD1, swapBit, smaller, axisDot, endBit, bucket, id, end, positiveY, positiveX, rimBucket, u, v, x, y, radial, tag: GUESS(low)
#include "include/b42a80/hkpCylinderShape_b42a80.h"

void hkpCylinderShape::GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertex) const
{
    const __m128 axis = _mm_sub_ps(endpoints[1].quad, endpoints[0].quad);
    const __m128 dir = a_direction.quad;
    const __m128 perp0 = unk50[0].quad;
    const __m128 perp1 = unk50[1].quad;

    float d1 = Dot3Cyl(perp0, dir);
    float d2 = Dot3Cyl(perp1, dir);

    const float lenSq = d2 * d2 + d1 * d1;
    if (lenSq >= 1.4210854715202004e-14f) {
        const float invLen = 1.0f / std::sqrt(lenSq);
        d2 *= invLen;
        d1 *= invLen;
    } else {
        d2 = 0.0f;
        d1 = 1.0f;
    }

    const int   posY = (d2 >= 0.0f) ? 1 : 0;
    const int   posX = (d1 >= 0.0f) ? 1 : 0;
    const float absD2 = std::fabs(d2);
    const float absD1 = std::fabs(d1);
    const int   swapBit = (absD1 >= absD2) ? 1 : 0;
    const float smaller = swapBit ? absD2 : absD1;

    const float axisDot = Dot3Cyl(dir, axis);
    const int   endBit = (axisDot <= 0.0f) ? 1 : 0;
    const int   bucket = static_cast<int>(g_invStep20c2eb8 * smaller - g_truncationOffset20c2ec0 + 0.05f);
    const int   id = ((((((endBit * 2) + posY) * 2) + posX) * 2 + swapBit) << 4) + bucket;

    const std::uint16_t rimBucket = static_cast<std::uint16_t>(id) & 15;
    const int           end = (static_cast<std::uint16_t>(id) >> 7) & 1;
    const int           positiveY = (static_cast<std::uint16_t>(id) >> 6) & 1;
    const int           positiveX = (static_cast<std::uint16_t>(id) >> 5) & 1;

    const float u = (rimBucket + 0.5f) * g_step20c2ebc;
    const float v = std::sqrt(1.0f - u * u);
    float       x, y;
    if (id & 16) {
        x = v;
        y = u;
    } else {
        x = u;
        y = v;
    }
    if (!positiveY) {
        y = -y;
    }
    if (!positiveX) {
        x = -x;
    }

    const __m128 radial = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(y), perp1), _mm_mul_ps(_mm_set1_ps(x), perp0));
    a_vertex.quad = _mm_add_ps(_mm_mul_ps(radial, _mm_set1_ps(unk28)), endpoints[1 - end].quad);
    const std::uint32_t tag = static_cast<std::uint32_t>(id) | 0x3F000000u;
    std::memcpy(&a_vertex(3), &tag, sizeof(tag));
}
