// Source exposure: mixed (the pinned image listing; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: twin of the matched 0x1e2c50 (reconstruction/unmapped/support/Function_1e2c50.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x117f200 Function_117f200::~Function_117f200
// CI hash: 0x117f200 ??1Function_117f200@@QEAA@XZ
// Adapted bodies: none
#include "Function_117f200.h"

// Returns the held block to the process allocator and clears the pointer (guess).
Function_117f200::~Function_117f200()
{
    void* p = ptr;
    if (p != nullptr) {
        MemoryManager::Instance().Deallocate(p, false);
        ptr = nullptr;
    }
}
