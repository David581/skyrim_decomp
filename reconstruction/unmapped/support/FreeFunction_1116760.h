// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, community declarations and sibling code through hkpFastMeshShape_c79340.h).
// Code origin: reconstructed from the listing.
// ProjectShapeRange, ProjectChild1116760, Mediator1116760, Projection1116760, g_signBits1864da0, a_owner, a_direction, a_items, a_item, a_storage, a_count, a_min, a_max, low, high, storage, container, index, key, shape, negative, Expand, child, i: GUESS(low) STANDIN; inferred from field access and use
#pragma once

#include "../../bshavok/hkpFastMeshShape_c79340.h"

struct Mediator1116760
{
    std::uint64_t unk00[2];
    hkpShapeContainer* container;
};

struct Projection1116760
{
    hkpShapeKey key;
    int index;
    float low;
    float high;
    unsigned unk10;

    // Fold this interval into the bounds of the preceding children.
    inline void Expand(float& a_min, float& a_max) const
    {
        a_min = low >= a_min ? a_min : low;
        a_max = high <= a_max ? a_max : high;
    }
};

extern const hkVector4 g_signBits1864da0;

// A missing child contributes zero in both directions.
inline void ProjectChild1116760(const Mediator1116760& a_owner, const hkVector4& a_direction,
    Projection1116760& a_item, hkpShapeBuffer& a_storage)
{
    const hkpShape* shape = a_owner.container->GetChildShape(a_item.key, a_storage);
    float low;
    float high;
    if (shape) {
        high = shape->GetMaximumProjection(a_direction);
        hkVector4 negative;
        negative.quad = _mm_xor_ps(a_direction.quad, g_signBits1864da0.quad);  // Reverse all four components.
        low = -shape->GetMaximumProjection(negative);
    } else {
        low = 0.0f;
        high = 0.0f;
    }
    a_item.low = low;
    a_item.high = high;
}

void ProjectShapeRange(const Mediator1116760& a_owner, const hkVector4& a_direction,
    unsigned, Projection1116760* a_items, int a_count, float& a_min, float& a_max);
