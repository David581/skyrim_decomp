// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x544790 (unmapped/support/Function_544790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x544820 Function_544820::~Function_544820
// CI hash: 0x544820 ??1Function_544820@@QEAA@XZ
#include "Function_544820.h"

// guess: same compiled code as exemplar 0x544820 apart from relocated fields; its role here is not established.
Function_544820::~Function_544820()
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
