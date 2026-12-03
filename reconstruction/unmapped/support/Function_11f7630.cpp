// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x11f7630 Function_11f7630::~Function_11f7630
// CI hash: 0x11f7630 ??1Function_11f7630@@QEAA@XZ
// Adapted bodies: none
#include "Function_11f7630.h"

// Releases each counted reference in the array, then frees the storage.
Function_11f7630::~Function_11f7630()
{
    Elem_11f7630* cur = data;
    if (cur) {
        std::uint32_t n = tail.size;
        if (n != 0) {
            RefPtr_11f7630* p = &cur->ref08;
            std::uint64_t count = n;
            do {
                p->Release();
                p = reinterpret_cast<RefPtr_11f7630*>(reinterpret_cast<char*>(p) + sizeof(Elem_11f7630));
                --count;
            } while (count != 0);
        }
        Free();
        tail.size = 0;
    }
}
