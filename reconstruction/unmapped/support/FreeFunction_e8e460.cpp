// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8e460 Functione8e460
// segment, index, i, at, point: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_e8e460.h"

// Appends one run of source points, records it as a segment and widens the bounds.
void Functione8e460(Collector_e8e460* a_collector, const Run_e8e460& a_run, std::uint32_t a_vertexBase)
{
    if (a_run.count >= 2) {
        Segment_e8e460 segment;
        segment.firstPoint = static_cast<std::uint32_t>(a_collector->points.size);
        for (std::uint32_t i = 0; i < a_run.count; ++i) {
            const std::uint32_t at = a_run.first + i;
            const std::uint32_t index = static_cast<std::uint32_t>(a_collector->points.size);
            const Point_e8e460 point = a_run.source->pages[at >> 8][at & 0xFF];
            a_collector->indices.Append(index);
            a_collector->points.Append(point);
            if (point.x < a_collector->boundsMin.x) {
                a_collector->boundsMin.x = point.x;
            }
            if (point.y < a_collector->boundsMin.y) {
                a_collector->boundsMin.y = point.y;
            }
            if (point.x > a_collector->boundsMax.x) {
                a_collector->boundsMax.x = point.x;
            }
            if (point.y > a_collector->boundsMax.y) {
                a_collector->boundsMax.y = point.y;
            }
        }
        segment.lastPoint = static_cast<std::uint32_t>(a_collector->points.size) - 1;
        segment.startVertex = a_run.startVertex + a_vertexBase;
        segment.endVertex = a_run.endVertex + a_vertexBase;
        a_collector->segments.Append(segment);
    }
}
