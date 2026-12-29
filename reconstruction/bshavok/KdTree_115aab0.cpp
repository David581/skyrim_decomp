// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x115aab0 KdTree_115aab0::Query
// CI hash: 0x115aab0 ?Query@KdTree_115aab0@@QEBAHPEAXPEAPEAXH@Z
// Adapted bodies: none
#include "KdTree_115aab0.h"

// Runs one query over the whole tree; a tree that does not record its depth gets a stack of 128 entries.
std::int32_t KdTree_115aab0::Query(void* a_command, void** a_outputCursor, std::int32_t a_maxResults) const
{
    const Vector_115aab0 lowestCorner = lowest;
    Vector_115aab0       extent;
    // the size of the box, four lanes at once
    extent.quad = _mm_sub_ps(highest.quad, lowest.quad);
    const std::int32_t stackSize = depth > 0 ? depth : 128;
    return QueryNodes_115ac20(nodes, primitives, &extent, &lowestCorner, a_command, stackSize, nullptr, nullptr, a_outputCursor, a_maxResults);
}
