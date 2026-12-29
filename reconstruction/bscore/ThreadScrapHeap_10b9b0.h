// Source exposure: mixed (community headers; the FO4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the manager comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThreadScrapHeap, kReady: GUESS(low)
// Instance: SIBLING(fo4-private@1b765c70, author-permission)
// MemoryManager, g_memoryManager, g_memoryManagerState: from MemoryManager.h, labelled there
#pragma once

#include "MemoryManager.h"

// The game's one memory manager, under the name that merged callers of this accessor use.
class ThreadScrapHeap : public MemoryManager
{
public:
    // The state once the manager can be used.
    static constexpr std::uint32_t kReady = 2;

    static ThreadScrapHeap& Instance();  // compared: 0x10b9b0
};
