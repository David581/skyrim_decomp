// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x11f7630 (reconstruction/unmapped/support/Function_11f7630.cpp): source copied with names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4de820 Function_4de820::~Function_4de820
// CI hash: 0x4de820 ??1Function_4de820@@QEAA@XZ
#include "Function_4de820.h"

// Releases each counted reference in the array, then frees the storage.
Function_4de820::~Function_4de820()
{
    Elem_4de820* cur = data;
    if (cur) {
        std::uint32_t n = tail.size;
        if (n != 0) {
            RefPtr_4de820* p = &cur->ref08;
            std::uint64_t count = n;
            do {
                p->Release();
                p = reinterpret_cast<RefPtr_4de820*>(reinterpret_cast<char*>(p) + sizeof(Elem_4de820));
                --count;
            } while (count != 0);
        }
        Free();
        tail.size = 0;
    }
}
