// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione8e460: GUESS(low)
// Point_e8e460, PagedArray_e8e460, SourcePoints_e8e460, Run_e8e460, Segment_e8e460, Collector_e8e460, AddPage, Append: GUESS(low) STANDIN
// x, y, size, pageCount, unk10, pages, source, count, first, startVertex, endVertex, firstPoint, lastPoint, points, segments, indices, boundsMin, boundsMax, a_collector, a_run, a_vertexBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_e8e460
{
    float x;  // 00
    float y;  // 04
};

// A growing array kept in pages of 1 << Shift elements.
template <class T, std::uint32_t Shift>
struct PagedArray_e8e460
{
    void AddPage(std::uint64_t a_page);  // callees at 0xe8ebe0, 0xe8edc0 and 0xe8f0e0

    void Append(const T& a_value)
    {
        const std::uint64_t page = size >> Shift;
        if (page >= pageCount) {
            AddPage(page);
        }
        pages[page][size & ((1u << Shift) - 1)] = a_value;
        ++size;
    }

    std::uint64_t size;       // 00
    std::uint64_t pageCount;  // 08
    std::uint64_t unk10;      // 10
    T**           pages;      // 18
};
static_assert(sizeof(PagedArray_e8e460<Point_e8e460, 10>) == 0x20, "PagedArray_e8e460 size");

struct SourcePoints_e8e460
{
    std::uint8_t   unk00[0x20];  // 00
    Point_e8e460** pages;        // 20
};

// A run of points to copy out of the source.
struct Run_e8e460
{
    SourcePoints_e8e460* source;       // 00
    std::uint32_t        count;        // 08
    std::uint32_t        first;        // 0C
    std::uint32_t        startVertex;  // 10
    std::uint32_t        endVertex;    // 14
};

struct Segment_e8e460
{
    std::uint32_t firstPoint;   // 00
    std::uint32_t lastPoint;    // 04
    std::uint32_t startVertex;  // 08
    std::uint32_t endVertex;    // 0C
};

struct Collector_e8e460
{
    std::uint8_t                          unk000[0x58];  // 000
    PagedArray_e8e460<Point_e8e460, 10>   points;        // 058
    PagedArray_e8e460<Segment_e8e460, 6>  segments;      // 078
    std::uint8_t                          unk098[0x58];  // 098
    PagedArray_e8e460<std::uint32_t, 10>  indices;       // 0F0
    std::uint8_t                          unk110[0xA0];  // 110
    Point_e8e460                          boundsMin;     // 1B0
    Point_e8e460                          boundsMax;     // 1B8
};
static_assert(offsetof(Collector_e8e460, indices) == 0xF0, "Collector_e8e460 indices");
static_assert(offsetof(Collector_e8e460, boundsMin) == 0x1B0, "Collector_e8e460 boundsMin");

void Functione8e460(Collector_e8e460* a_collector, const Run_e8e460& a_run, std::uint32_t a_vertexBase);  // compared: 0xe8e460
