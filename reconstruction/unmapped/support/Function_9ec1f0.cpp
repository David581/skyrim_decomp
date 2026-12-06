// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x11f7630 (reconstruction/unmapped/support/Function_11f7630.cpp): source copied with names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9ec1f0 Function_9ec1f0::~Function_9ec1f0
// CI hash: 0x9ec1f0 ??1Function_9ec1f0@@QEAA@XZ
#include "Function_9ec1f0.h"

// Releases each counted reference in the array, then frees the storage.
Function_9ec1f0::~Function_9ec1f0()
{
    Elem_9ec1f0* cur = data;
    if (cur) {
        std::uint32_t n = tail.size;
        if (n != 0) {
            RefPtr_9ec1f0* p = &cur->ref08;
            std::uint64_t count = n;
            do {
                p->Release();
                p = reinterpret_cast<RefPtr_9ec1f0*>(reinterpret_cast<char*>(p) + sizeof(Elem_9ec1f0));
                --count;
            } while (count != 0);
        }
        Free();
        tail.size = 0;
    }
}
