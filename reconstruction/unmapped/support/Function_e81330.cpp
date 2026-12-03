// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0xe81210 (unmapped/support/Function_e81210): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xe81330 Function_e81330::Functione81330
// CI hash: 0xe81330 ?Functione81330@Function_e81330@@QEAAX_K@Z
// Adapted bodies: none
#include "Function_e81330.h"

// guess: same compiled code as exemplar 0xe81210 apart from relocated fields; its role here is not established.
void Function_e81330::Functione81330(std::uint64_t a_index)
{
    std::uint32_t tag;
    std::uint64_t curCap = cap;
    if (a_index >= curCap) {
        if (data != nullptr) {
            data = static_cast<void**>(g_alloc_e81330->Reallocate(data, curCap * 8 + 0x200));
        } else {
            tag = 0x105;
            data = static_cast<void**>(g_alloc_e81330->Allocate(0x200, &tag));
        }
        cap += 0x40;
    }
    tag = 0x105;
    data[a_index] = g_alloc_e81330->Allocate(0x200, &tag);
    ++size;
}
