// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// KdTree_115aab0, Vector_115aab0, quad, Query, nodes, unk08, depth, unk14, unk18, primitives, unk28, lowest, highest: GUESS(low); the caller is the box query job at 0x1126030
// QueryNodes_115ac20, a_nodes, a_primitives, a_extent, a_lowest, a_command, a_stackSize, a_unk30, a_unk38, a_outputCursor, a_maxResults, extent, stackSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vector_115aab0
{
    __m128 quad;  // 00
};

struct KdTree_115aab0
{
    std::int32_t Query(void* a_command, void** a_outputCursor, std::int32_t a_maxResults) const;

    void*         nodes;       // 00
    std::uint64_t unk08;       // 08
    std::int32_t  depth;       // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
    void*         primitives;  // 20
    std::uint64_t unk28;       // 28
    Vector_115aab0 lowest;     // 30
    Vector_115aab0 highest;    // 40
};
static_assert(offsetof(KdTree_115aab0, lowest) == 0x30, "KdTree_115aab0::lowest offset");

// Walks the nodes from the top; callee at 0x115ac20.
std::int32_t QueryNodes_115ac20(void* a_nodes, void* a_primitives, const Vector_115aab0* a_extent, const Vector_115aab0* a_lowest, void* a_command,
    std::int32_t a_stackSize, void* a_unk30, void* a_unk38, void** a_outputCursor, std::int32_t a_maxResults);
