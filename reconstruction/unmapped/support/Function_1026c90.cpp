// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1020b00 (unmapped/support/Function_1020b00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1026c90 Function_1026c90::~Function_1026c90
// CI hash: 0x1026c90 ??1Function_1026c90@@QEAA@XZ
#include "Function_1026c90.h"

// guess: same compiled code as exemplar 0x1020b00 apart from relocated fields; its role here is not established.
Function_1026c90::~Function_1026c90()
{
    if (ptr) {
        ptr->V2();
        ptr = nullptr;
    }
}
