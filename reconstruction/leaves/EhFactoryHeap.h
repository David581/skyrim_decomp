// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through MemoryManager.h, CommonLibSSE-NG declarations, sibling symbol-file names).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// EhFactoryHeap: GUESS(low) STANDIN; placeholder base that gives the factory products the process allocator's operator new
#pragma once
#include <cstddef>
#include "../bscore/MemoryManager.h"

// The products the factories build get their storage from the process memory manager, without alignment.
struct EhFactoryHeap {
    static void* operator new(std::size_t bytes) {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }
};
