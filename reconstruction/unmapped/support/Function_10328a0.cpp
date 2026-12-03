// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1020b00 (unmapped/support/Function_1020b00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x10328a0 Function_10328a0::~Function_10328a0
// CI hash: 0x10328a0 ??1Function_10328a0@@QEAA@XZ
#include "Function_10328a0.h"

// guess: same compiled code as exemplar 0x1020b00 apart from relocated fields; its role here is not established.
Function_10328a0::~Function_10328a0()
{
    if (ptr) {
        ptr->V2();
        ptr = nullptr;
    }
}
