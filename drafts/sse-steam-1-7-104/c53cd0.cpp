// Near miss: 27.18% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc53cd0 RadixSort16c53cd0
// CI hash: 0xc53cd0 ?RadixSort16c53cd0@@YAXPEATSortEntry16c53cd0@@H0@Z
// Adapted bodies: none.
// count0, count1, ptr0, ptr1, i, b: GUESS(low)
#include "include/c53cd0/FreeFunction_c53cd0.h"

#include <intrin.h>

void RadixSort16c53cd0(SortEntry16c53cd0* a_data, int a_count, SortEntry16c53cd0* a_buffer)
{
    std::int32_t count0[256];
    std::int32_t count1[256];
    SortEntry16c53cd0* ptr0[256];
    SortEntry16c53cd0* ptr1[256];

    for (int i = 0; i < 256; ++i) {
        count0[i] = 0;
    }
    for (int i = 0; i < 256; ++i) {
        count1[i] = 0;
    }

    for (int i = 0; i < a_count; i += 4) {
        ++count0[a_data[i].m_bytes[0]];
        ++count1[a_data[i].m_bytes[1]];
        _mm_prefetch(reinterpret_cast<const char*>(&a_data[i]) + 0x400, _MM_HINT_NTA);

        ++count0[a_data[i + 1].m_bytes[0]];
        ++count1[a_data[i + 1].m_bytes[1]];
        _mm_prefetch(reinterpret_cast<const char*>(&a_buffer[i]) + 0x400, _MM_HINT_NTA);

        ++count0[a_data[i + 2].m_bytes[0]];
        ++count1[a_data[i + 2].m_bytes[1]];

        ++count0[a_data[i + 3].m_bytes[0]];
        ++count1[a_data[i + 3].m_bytes[1]];
    }

    ptr0[0] = a_buffer;
    ptr1[0] = a_data;
    for (int b = 0; b < 255; ++b) {
        ptr0[b + 1] = ptr0[b] + count0[b];
        ptr1[b + 1] = ptr1[b] + count1[b];
    }

    for (int i = 0; i < a_count; i += 4) {
        *ptr0[a_data[i].m_bytes[0]]++ = a_data[i];
        *ptr0[a_data[i + 1].m_bytes[0]]++ = a_data[i + 1];
        *ptr0[a_data[i + 2].m_bytes[0]]++ = a_data[i + 2];
        *ptr0[a_data[i + 3].m_bytes[0]]++ = a_data[i + 3];
    }

    for (int i = 0; i < a_count; i += 4) {
        *ptr1[a_buffer[i].m_bytes[1]]++ = a_buffer[i];
        *ptr1[a_buffer[i + 1].m_bytes[1]]++ = a_buffer[i + 1];
        *ptr1[a_buffer[i + 2].m_bytes[1]]++ = a_buffer[i + 2];
        *ptr1[a_buffer[i + 3].m_bytes[1]]++ = a_buffer[i + 3];
    }
}
