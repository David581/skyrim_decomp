// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x544790 Function_544790::~Function_544790
// CI hash: 0x544790 ??1Function_544790@@QEAA@XZ
#include "Function_544790.h"

// guess: destructor of a small string array; destroys each string, then releases the storage.
Function_544790::~Function_544790()
{
    if (data() != nullptr) {
        std::uint32_t count = size;
        BSFixedString* p = data();
        if (count != 0) {
            std::size_t n = count;
            do {
                p->~BSFixedString();
                ++p;
                --n;
            } while (n != 0);
        }
        Deallocate();
        size = 0;
    }
}
