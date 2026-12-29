// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf8e00 GMemoryHeap_cf8e00::GMemoryHeap_cf8e00
// CI hash: 0xcf8e00 ??0GMemoryHeap_cf8e00@@QEAA@XZ
// Adapted bodies: none
#include "GMemoryHeap_cf8e00.h"

// Starts a heap with one reference, no children and locking enabled.
GMemoryHeap_cf8e00::GMemoryHeap_cf8e00()
    : _selfSize(0),
      _refCount(1),
      _ownerThreadID(0),
      _autoRelease(nullptr),
      _heapLock(0),
      _useLocks(true),
      _trackDebugInfo(true)
{
    // NOTE: original clears even the descriptor defaults.
    std::memset(&_info, 0, sizeof(_info));
}
