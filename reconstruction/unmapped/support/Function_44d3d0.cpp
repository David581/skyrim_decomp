// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x14ccb40 (unmapped/support/Function_14ccb40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x44d3d0 Function_44d3d0::Function44d3d0
// CI hash: 0x44d3d0 ?Function44d3d0@Function_44d3d0@@QEAAXII@Z
#include "Function_44d3d0.h"

// guess: same compiled code as exemplar 0x14ccb40 apart from relocated fields; its role here is not established.
void Function_44d3d0::Function44d3d0(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t curSize = size;
    Elem_44d3d0* const data = allocator.data;
    if (a_count == curSize) {
        if (data) {
            for (std::uint32_t i = 0; i < curSize; ++i) {
                data[i].~Elem_44d3d0();
            }
            size = 0;
        }
    } else {
        Elem_44d3d0* p = &data[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            p[i].~Elem_44d3d0();
        }
        RemoveElements_ce0980(&size, allocator.data, a_index, a_index + a_count, size - a_index - a_count, sizeof(Elem_44d3d0));
        size -= a_count;
    }
}
