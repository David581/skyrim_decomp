// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included header, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1011d50 CreateDisjointQueries1011d50
// CI hash: 0x1011d50 ?CreateDisjointQueries1011d50@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_1011d50.h"

// Creates, for each frame the graphics timers keep, the query that tells whether its times are reliable.
void CreateDisjointQueries1011d50()
{
    for (std::size_t i = 0; i < kTimerFrameCount; ++i) {
        D3D11_QUERY_DESC desc = {};
        desc.Query = kDisjointTimestampQuery;
        g_device1012ed0->CreateQuery(&desc, &g_timerFrames_3334780[i].disjointQuery);
    }
}
