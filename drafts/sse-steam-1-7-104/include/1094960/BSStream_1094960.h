// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4, hkVector4::quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VectorList, VectorList::entries, VectorList::count, VectorList::capacityAndFlags, VectorListsMatch, hkVector4::IsNear, kSignClearMask17f3db0: GUESS(low); the owner of this routine is not known
#pragma once

#include <cstdint>
#include <intrin.h>

extern const __m128 kSignClearMask17f3db0;

struct hkVector4
{
    // True when every component of the two vectors differs by no more than the tolerance.
    bool IsNear(const hkVector4& other) const
    {
        // vector subtract, then clear the sign bits for absolute differences
        const __m128 difference = _mm_and_ps(_mm_sub_ps(quad, other.quad), kSignClearMask17f3db0);
        // compare all four lanes against the tolerance and require every lane
        return (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(0.001f))) & 0xF) == 0xF;
    }

    __m128 quad;
};

// A counted run of four-float vectors (pointer, count, capacity word).
struct VectorList
{
    hkVector4* entries;
    std::int32_t count;
    std::int32_t capacityAndFlags;
};

// Two lists match when they have the same length and every component pair differs by at most the tolerance.
bool VectorListsMatch(const VectorList& first, const VectorList& second);
