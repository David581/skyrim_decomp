// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyItems, PushBackCopy, WriteByte, WriteFloat, WriteZeros, Align, AlignFor, g_alignmentMasks: GUESS(low); offsets and sizes are from the listing
// hkpShapeWriter: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpShapeWriter
{
public:
    static void WriteByte(std::int8_t a_value, hkArray<std::int8_t>& a_out);
    static void WriteFloat(float a_value, hkArray<std::int8_t>& a_out);
    static void WriteZeros(std::int32_t a_count, hkArray<std::int8_t>& a_out);
    static void Align(std::int32_t a_alignment, hkArray<std::int8_t>& a_out);
    static void AlignFor(std::int32_t a_kind, hkArray<std::int8_t>& a_out);

private:
    // Copies in forward order. A direct store for a single element changes all four callers.
    template <class T>
    static void CopyItems(T* a_to, const T* a_from, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; i++) {
            a_to[i] = a_from[i];
        }
    }

    // Reserves space when full, then appends one element and advances the size.
    template <class T>
    static void PushBackCopy(hkArray<T>& a_array, const T& a_element)
    {
        if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
            ReserveOneMore(g_containerHeapAllocator, &a_array, sizeof(T));
        }
        CopyItems(a_array._data + a_array._size, &a_element, 1);
        a_array._size++;
    }
};

extern const std::int32_t g_alignmentMasks[];
