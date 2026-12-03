// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1e2c50 (unmapped/support/Function_1e2c50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xec1fb0 Function_ec1fb0::~Function_ec1fb0
// CI hash: 0xec1fb0 ??1Function_ec1fb0@@QEAA@XZ
// Adapted bodies: none
#include "Function_ec1fb0.h"

// guess: same compiled code as exemplar 0x1e2c50 apart from relocated fields; its role here is not established.
Function_ec1fb0::~Function_ec1fb0()
{
    void* p = ptr;
    if (p != nullptr) {
        MemoryManager::Instance().Deallocate(p, false);
        ptr = nullptr;
    }
}
