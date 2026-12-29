// Source exposure: mixed (pinned image, project headers, community declarations and sibling code through hkpFastMeshShape_c79340.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MoppMediator11168f0, GetExtents, Project, numKeys, container, childLow, childHigh, minimum, maximum, low, high, positive, opposite, key, direction, shape, buffer, gSignMask11168f0, axis, primitives, count, i: GUESS(low) STANDIN; child lookup and directional bounds
// hkpMoppPrimitiveId, index, unk08: GUESS(low); layout from bshavok/hkpMoppCachedShapeMediator_1116d70.h (CC0-1.0).
#pragma once

#include "../../bshavok/hkpFastMeshShape_c79340.h"

extern const __m128 gSignMask11168f0;

struct hkpMoppPrimitiveId
{
    hkpShapeKey key;           // 00
    std::int32_t index;        // 04
    std::uint8_t unk08[0xC];   // 08
};

class MoppMediator11168f0 : public hkReferencedObject
{
public:
    void GetExtents(const hkVector4& direction, int axis, const hkpMoppPrimitiveId* primitives,
                    int count, float& low, float& high) const;

    // Project a single child in both directions, using zero for a missing child.
    inline void Project(unsigned key, const hkVector4& direction, hkpShapeBuffer& buffer, float& low, float& high) const
    {
        const auto* shape = container->GetChildShape(key, buffer);
        if (shape) {
            const float positive = shape->GetMaximumProjection(direction);
            hkVector4 opposite;
            opposite.quad = _mm_xor_ps(direction.quad, gSignMask11168f0);  // Negate each direction component
            low = -shape->GetMaximumProjection(opposite);
            high = positive;
        } else {
            high = low = 0.0f;
        }
    }

    const hkpShapeContainer* container;  // 10
    int numKeys;  // 18
};
