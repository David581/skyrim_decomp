// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xe81210 Function_e81210::Functione81210
// CI hash: 0xe81210 ?Functione81210@Function_e81210@@QEAAX_K@Z
// Adapted bodies: none
#include "Function_e81210.h"

// Grows the pointer array when needed and allocates one block into the given slot (guess).
void Function_e81210::Functione81210(std::uint64_t a_index)
{
    std::uint32_t tag;
    std::uint64_t curCap = cap;
    if (a_index >= curCap) {
        if (data != nullptr) {
            data = static_cast<void**>(g_alloc_e81210->Reallocate(data, curCap * 8 + 0x200));
        } else {
            tag = 0x105;
            data = static_cast<void**>(g_alloc_e81210->Allocate(0x200, &tag));
        }
        cap += 0x40;
    }
    tag = 0x105;
    data[a_index] = g_alloc_e81210->Allocate(0x200, &tag);
    ++size;
}
