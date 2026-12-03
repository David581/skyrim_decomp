// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x14ccb40 Function_14ccb40::Function14ccb40
// CI hash: 0x14ccb40 ?Function14ccb40@Function_14ccb40@@QEAAXII@Z
// Adapted bodies: none
#include "Function_14ccb40.h"

// Removes a range of elements, destroying each one (guess).
void Function_14ccb40::Function14ccb40(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t curSize = size;
    Elem_14ccb40* const data = allocator.data;
    if (a_count == curSize) {
        if (data) {
            for (std::uint32_t i = 0; i < curSize; ++i) {
                data[i].~Elem_14ccb40();
            }
            size = 0;
        }
    } else {
        Elem_14ccb40* p = &data[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            p[i].~Elem_14ccb40();
        }
        RemoveElements_ce0980(&size, allocator.data, a_index, a_index + a_count, size - a_index - a_count, sizeof(Elem_14ccb40));
        size -= a_count;
    }
}
