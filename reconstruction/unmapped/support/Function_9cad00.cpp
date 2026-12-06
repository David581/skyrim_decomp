// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x11f7630 (reconstruction/unmapped/support/Function_11f7630.cpp): source copied with names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9cad00 Function_9cad00::~Function_9cad00
// CI hash: 0x9cad00 ??1Function_9cad00@@QEAA@XZ
#include "Function_9cad00.h"

// Releases each counted reference in the array, then frees the storage.
Function_9cad00::~Function_9cad00()
{
    Elem_9cad00* cur = data;
    if (cur) {
        std::uint32_t n = tail.size;
        if (n != 0) {
            RefPtr_9cad00* p = &cur->ref08;
            std::uint64_t count = n;
            do {
                p->Release();
                p = reinterpret_cast<RefPtr_9cad00*>(reinterpret_cast<char*>(p) + sizeof(Elem_9cad00));
                --count;
            } while (count != 0);
        }
        Free();
        tail.size = 0;
    }
}
