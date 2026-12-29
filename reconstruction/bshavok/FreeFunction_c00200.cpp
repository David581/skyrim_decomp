// Source exposure: mixed (the pinned image listing; through the included header, CommonLibSSE-NG declarations and run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc00200 SortSpan_c00200
// Adapted bodies: none
#include "FreeFunction_c00200.h"

// Puts a stretch on one of two lists: a long one on the list of long stretches, a short one on the list of loose points
// unless its point is within the tolerance of both of its ends. Without points every short stretch counts as loose.
void SortSpan_c00200(std::uint16_t a_spanIndex, std::uint16_t a_pointIndex, const Span_c00200* a_spans, const float* a_points, float a_tolerance, hkArray<LoosePoint_c00200>& a_loose, hkArray<LongSpan_c00200>& a_long)
{
    // NOTE: only the address is taken here; the points may be missing, which is tested below
    const float& point = a_points[a_pointIndex];
    if (!(a_spans[a_spanIndex].length > a_tolerance * 2.0)) {
        if (!a_points || a_spans[a_spanIndex].start < point - a_tolerance || a_spans[a_spanIndex].start + a_spans[a_spanIndex].length > point + a_tolerance) {
            LoosePoint_c00200 loose;
            loose.index = a_pointIndex;
            loose.position = a_spans[a_spanIndex].length * 0.5f + a_spans[a_spanIndex].start;
            AppendCopy_c00200(a_loose, loose);
        }
    } else {
        LongSpan_c00200 split;
        split.span = a_spans[a_spanIndex];
        split.pointIndex = a_pointIndex;
        split.spanIndex = a_spanIndex;
        AppendCopy_c00200(a_long, split);
    }
}
