// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1e2c50 Function_1e2c50::~Function_1e2c50
// CI hash: 0x1e2c50 ??1Function_1e2c50@@QEAA@XZ
// Adapted bodies: none
#include "Function_1e2c50.h"

// Returns the held block to the process allocator and clears the pointer (guess).
Function_1e2c50::~Function_1e2c50()
{
    void* p = ptr;
    if (p != nullptr) {
        MemoryManager::Instance().Deallocate(p, false);
        ptr = nullptr;
    }
}
