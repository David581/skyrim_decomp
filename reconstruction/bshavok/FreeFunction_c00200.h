// Source exposure: mixed (the pinned image listing; through the included header, CommonLibSSE-NG declarations and run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortSpan_c00200, Span_c00200, LoosePoint_c00200, LongSpan_c00200: GUESS(low) STANDIN; the caller is not identified
// start, length, position, index, span, spanIndex, pointIndex, point, loose, split: GUESS(low)
// a_spanIndex, a_pointIndex, a_spans, a_points, a_tolerance, a_loose, a_long, AppendCopy_c00200, a_array, a_element: GUESS(low)
// hkArray, ReserveOne: from hkArray_ab2a50.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "hkArray_ab2a50.h"

// A stretch of a line.
struct Span_c00200
{
    float start;   // 00
    float length;  // 04
};

// The middle of a short stretch whose point is too far away.
struct LoosePoint_c00200
{
    float         position;  // 00
    std::uint16_t index;     // 04
};
static_assert(sizeof(LoosePoint_c00200) == 0x8, "LoosePoint_c00200 size");

// A stretch that is longer than about twice the tolerance.
struct LongSpan_c00200
{
    Span_c00200   span;        // 00
    std::uint16_t spanIndex;   // 08
    std::uint16_t pointIndex;  // 0A
};
static_assert(sizeof(LongSpan_c00200) == 0xC, "LongSpan_c00200 size");

// Adds a copy of an element at the end.
template <class T>
inline void AppendCopy_c00200(hkArray<T>& a_array, const T& a_element)
{
    a_array.ReserveOne();
    new (&a_array._data[a_array._size]) T(a_element);
    a_array._size++;
}

void SortSpan_c00200(std::uint16_t a_spanIndex, std::uint16_t a_pointIndex, const Span_c00200* a_spans, const float* a_points, float a_tolerance, hkArray<LoosePoint_c00200>& a_loose, hkArray<LongSpan_c00200>& a_long);  // compared: 0xc00200
