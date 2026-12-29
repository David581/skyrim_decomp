// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing and included community and sibling declarations).
// Code origin: reconstructed from the listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11fe8a0 InfluenceAt
// CI hash: 0x11fe8a0 ?InfluenceAt@@YAMAEBUSources11fe8a0@@AEBVNiPoint3@@@Z
// Adapted bodies: none
#include "FreeFunction_11fe8a0.h"

float InfluenceAt(const Sources11fe8a0& sources, const NiPoint3& point)
{
    float total = 0.0f;
    for (unsigned i = 0; i < sources.size; ++i) {
        const auto& entry = sources.entries[i];
        const float range = entry.radius * entry.radius;
        float distance = FLT_MAX;
        if (range > 0.0f) {
            switch (entry.type) {
            case 0:
            case 2:
                distance = (entry.start - point).SqrLength();
                break;
            case 1: {
                const NiPoint3 segment = entry.end - entry.start;
                const NiPoint3 delta = point - entry.start;
                const float squared = segment.SqrLength();
                const float projection = delta.Dot(segment);
                if (projection < 0.0f) {
                    distance = delta.SqrLength();
                } else if (projection > squared) {
                    distance = (point - entry.end).SqrLength();
                } else {
                    distance = delta.SqrLength() - projection * projection / squared;
                }
                break;
            }
            }
        }
        float contribution = 0.0f;
        if (distance < range) {
            contribution = (1.0f - distance / range) * entry.weight;
        }
        total += contribution;
    }
    return total;
}
