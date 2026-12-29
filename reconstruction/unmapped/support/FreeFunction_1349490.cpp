// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1349490 Function1349490
// Adapted bodies: none.
#include "FreeFunction_1349490.h"

// Resizes a vector with four inline slots, moving to heap storage when they no longer suffice.
void Function1349490(FixedVector_1349490& a_vector, std::size_t a_count, const std::uint32_t& a_value)
{
    Storage_1349490& heap = a_vector.heap;
    if (heap.first != heap.last) {
        heap.Resize(a_count, a_value);
        a_vector.size = static_cast<std::size_t>(heap.last - heap.first);
        return;
    }

    if (a_count > a_vector.size) {
        if (a_count > 4) {
            if (!IsFiltered_128c360(g_logCategory_1349490, 3)) {
                if (IsBuffered_128c380() && Level_128c340(g_logCategory_1349490) <= 3) {
                    Record_12586a0(3, g_warningFormat_1349490, g_warningText_1349490);
                }
                if (ShouldLog_128c1a0(3, g_logCategory_1349490)) {
                    Print_12586e0(3, g_warningFormat_1349490, g_warningText_1349490);
                }
            }

            heap.Reserve(a_count);
            for (std::size_t i = 0; i < a_vector.size; ++i) {
                heap.PushBack(a_vector.inlineData[i]);
            }
            heap.Resize(a_count, a_value);
            a_vector.size = static_cast<std::size_t>(heap.last - heap.first);
        } else {
            for (std::size_t i = a_vector.size; i < a_count; ++i) {
                a_vector.inlineData[i] = a_value;
            }
            a_vector.size = a_count;
        }
    } else {
        a_vector.size = a_count;
    }
}
