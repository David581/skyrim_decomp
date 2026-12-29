// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41240 hkMoppBvTreeShapeBase::QueryAabbImpl
// CI hash: 0xb41240 ?QueryAabbImpl@hkMoppBvTreeShapeBase@@UEBAIAEBUhkAabb@@PEAIH@Z
// Adapted bodies: none.
// buffer, codeView, box, extent, hits, machine: GUESS(low)
#include "hkMoppBvTreeShapeBase_b41240.h"

// Queries the MOPP tree against a clamped AABB into a caller-supplied key buffer and returns the hit count.
std::uint32_t hkMoppBvTreeShapeBase::QueryAabbImpl(const hkAabb& a_aabb, std::uint32_t* a_hits, std::int32_t a_maxNumKeys) const
{
    std::uint8_t        buffer[sizeof(MoppCodeData) + 0x10];
    const MoppCodeData* codeView = BuildCodeView(buffer, *this);

    hkAabb box;
    box.min.quad = _mm_max_ps(codeInfoCopy.quad, a_aabb.min.quad);  // clamps AABB lower corner to MOPP origin
    const float extent = 16777216.0f / codeInfoCopy(3);
    box.max.quad = _mm_min_ps(_mm_add_ps(_mm_set1_ps(extent), codeInfoCopy.quad), a_aabb.max.quad);  // clamps AABB upper corner to MOPP span

    BufferKeyArray           hits(a_hits, a_maxNumKeys);
    hkpMoppObbVirtualMachine machine;
    machine.QueryAabb(codeView, box, &hits);
    return static_cast<std::uint32_t>(machine.out->size);
}
