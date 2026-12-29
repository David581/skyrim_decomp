// Source exposure: mixed (pinned image, community declarations, CrashLogger and sibling names through included Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf6990 Matrix_bf6990::SetIdentity
// CI hash: 0xbf6990 ?SetIdentity@Matrix_bf6990@@QEAAXXZ
// Adapted bodies: none.
#include "Matrix_bf6990.h"

// Write one diagonal entry per column and clear the remaining lanes.
void Matrix_bf6990::SetIdentity()
{
    const int vectorsPerColumn = (numRows + 3) >> 2;
    const int columns = numColumns;
    const __m128 ones = _mm_set1_ps(1.0f);  // Each vector stores four consecutive rows.
    hkVector4* out = elements._data;
    for (int column = 0; column < columns; ++column) {
        const int diagonal = column >> 2;
        for (int block = 0; block < vectorsPerColumn; ++block) {
            if (block == diagonal) {
                // Subtract one in every lane except the selected diagonal lane.
                out->quad = _mm_sub_ps(ones, _mm_and_ps(g_otherLanes19bb0c0[column & 3].quad, ones));
            } else {
                out->quad = _mm_setzero_ps();  // All other blocks are zero.
            }
            ++out;
        }
    }
}
