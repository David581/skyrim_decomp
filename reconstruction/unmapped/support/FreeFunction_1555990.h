// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build; the thread slot and stride are observed.
// BSGraphics::GetThreadRenderContextLock, GetThreadRenderContextLock: CRASHLOGGER_PDB(59818@2026.10.24); a free function, the PDB spelling is not a qualified member
// g_renderContextIndex, g_threadRenderContexts: GUESS(low); the thread-local slot and its array base
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); the head of each 0x28-byte render context
#pragma once

#include <cstdint>

struct BSSpinLock
{
    unsigned int owningThread;  // 00
    unsigned int lockCount;     // 04
};

struct RenderContext
{
    BSSpinLock   lock;          // 00
    std::uint8_t unk08[0x20];  // 08, outside the lock's view
};
static_assert(sizeof(RenderContext) == 0x28, "render contexts are 0x28 bytes apart");

extern thread_local std::uint32_t g_renderContextIndex;
extern BSSpinLock                g_threadRenderContexts[];

BSSpinLock* GetThreadRenderContextLock();
