// Source exposure: mixed (pinned image and project layout at 0x115e470, including a Fallout 4 PDB member name).
// Code origin: revised from the project reconstruction in #5463 and the constructor at 0x115e470.
// SPDX-License-Identifier: CC0-1.0
// HkpObj_11605e0, FilterState_11605e0, QueryBuffer_11605e0, QueryContext_11605e0, g_defaultVec_325b880, ExecuteQuery_115e4e0: GUESS(low) STANDIN; a single-item operation with a temporary buffer
// RunQuery, minX, minY, minZ, maxX, maxY, maxZ: GUESS(low); the operation takes one item with a full-range filter
// m_numElements: SYMBOLS(fo4-pdb); member of the buffer initialized at 0x115e470
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The two triples of opposite limits suggest a full-range box.
struct alignas(16) FilterState_11605e0
{
    std::uint16_t minX;
    std::uint16_t minY;
    std::uint16_t minZ;
    std::uint8_t unk06[6];
    std::uint16_t maxX;
    std::uint16_t maxY;
    std::uint16_t maxZ;
};
static_assert(sizeof(FilterState_11605e0) == 0x20, "FilterState_11605e0 is 0x20 bytes");

// The constructor at 0x115e470 supplies the count offset. Its community
// class name is uncertain here, so this partial view uses a local name.
struct QueryBuffer_11605e0
{
    QueryBuffer_11605e0();
    ~QueryBuffer_11605e0();

    std::uint64_t storage[32];
    std::int32_t m_numElements;
};
static_assert(offsetof(QueryBuffer_11605e0, m_numElements) == 0x100, "buffer count offset");

struct QueryContext_11605e0
{
    void* graph;
    std::uint32_t unk08;
    std::int32_t optionA;
    std::uint32_t unk10;
    std::int32_t optionB;
    std::uint64_t unk18;
    FilterState_11605e0 filter;
    QueryBuffer_11605e0* scratch;
    std::uint64_t unk48;
    __m128 vec;
};
static_assert(offsetof(QueryContext_11605e0, filter) == 0x20, "filter at 0x20");
static_assert(offsetof(QueryContext_11605e0, scratch) == 0x40, "scratch at 0x40");
static_assert(offsetof(QueryContext_11605e0, vec) == 0x50, "vec at 0x50");

struct HkpObj_11605e0
{
    // Sets up a single-entry query context with temporary scratch storage and writes the query result.
    static void RunQuery(
        void* graph,
        std::uint64_t item,
        void* target,
        std::int32_t optionA,
        std::int32_t optionB,
        std::int32_t optionC,
        std::int32_t* outResult);
};

extern const __m128 g_defaultVec_325b880;
extern std::int32_t ExecuteQuery_115e4e0(
    QueryContext_11605e0* ctx,
    std::uint64_t* items,
    void* target,
    std::int32_t* count,
    std::int32_t* optionC);
