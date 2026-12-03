// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x1e2c50 (unmapped/support/Function_1e2c50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xec2020 Function_ec2020::~Function_ec2020
// CI hash: 0xec2020 ??1Function_ec2020@@QEAA@XZ
// Adapted bodies: none
#include "Function_ec2020.h"

// guess: same compiled code as exemplar 0x1e2c50 apart from relocated fields; its role here is not established.
Function_ec2020::~Function_ec2020()
{
    void* p = ptr;
    if (p != nullptr) {
        MemoryManager::Instance().Deallocate(p, false);
        ptr = nullptr;
    }
}
