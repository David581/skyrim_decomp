// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_f2.cpp:203
// 0x25af60 TESRegionPointList::GetScaleBasedOnLocation
// Adapted bodies: TESRegionPointList::GetScaleBasedOnLocation, from the cited line (CC0-1.0)
// GetScaleBasedOnLocation, wrapped, inside, scale, nearest, current, next, length, along, distance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// toCurrent, toNext, lengthSquared, toEdge, kMinDistance: GUESS(low)
#include "TESRegionPointList_25af60.h"

#include <cfloat>
#include <cmath>

namespace
{
    constexpr float kMinDistance = 1.0f;  // a shorter distance to the full scale is not worked out: the scale is full at once
}

// Looks for the edge of the outline that is nearest to the point; the distance to it decides the scale. The last result is
// kept and given again when the same is asked.
float TESRegionPointList::GetScaleBasedOnLocation(const TESRegionPoint* a_test, float a_distInsideAtMax)
{
    bool wrapped = false;
    if (lastScaleResult && a_test) {
        if (IsCloseDistance(a_distInsideAtMax, lastScaleResult->distance) && IsNearPoint(a_test, lastScaleResult)) {
            return lastScaleResult->scale;
        }
    }

    // NOTE: original; the outline is asked before the point is tested for null.
    const bool inside = IsInsideRegion(a_test);
    if (!a_test || !inside) {
        return 0.0f;
    }

    float scale = 1.0f;
    if (a_distInsideAtMax < kMinDistance) {
        return scale;
    }

    float         nearest = FLT_MAX;  // the square of the distance to the nearest edge so far
    BSSimpleList* current = this;
    do {
        // The last corner is joined to the first one.
        BSSimpleList* next = current->m_pkNext;
        if (!next) {
            next = this;
            wrapped = true;
        }

        const float toCurrent = a_test->GetDistanceSquared(current->m_item);
        const float toNext = a_test->GetDistanceSquared(next->m_item);
        const float length = current->m_item->DistanceTo(next->m_item);
        const float lengthSquared = current->m_item->GetDistanceSquared(next->m_item);

        // How far along the edge the point lies, by the law of cosines; beyond an end that corner is the nearest part.
        const float along = (lengthSquared - toNext + toCurrent) / (2.0f * length);
        float       toEdge;
        if (along >= length) {
            toEdge = toNext;
        } else if (along <= 0.0f) {
            toEdge = toCurrent;
        } else {
            toEdge = toCurrent - along * along;
        }
        if (toEdge < nearest) {
            nearest = toEdge;
        }
        current = next;
    } while (!wrapped);

    const float distance = std::sqrt(nearest);
    if (distance < a_distInsideAtMax) {
        scale = distance / a_distInsideAtMax;
    }

    // NOTE: original; the old result is tested for null before it is deleted, as in the cited body.
    if (lastScaleResult) {
        delete lastScaleResult;
    }
    lastScaleResult = new ScaleResult;
    a_test->Copy(lastScaleResult);
    lastScaleResult->distance = a_distInsideAtMax;
    lastScaleResult->scale = scale;
    return scale;
}
