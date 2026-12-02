// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build; the thread slot and stride are observed.
// BSGraphics::GetThreadRenderContextLock, GetThreadRenderContextLock: CRASHLOGGER_PDB(59818@2026.10.24); a free function, the PDB spelling is not a qualified member
// g_renderContextIndex, g_threadRenderContexts: GUESS(low); the thread-local slot and its array base
#pragma once

#include <cstdint>
#include <cstddef>

struct RenderContextLock
{
    std::uint8_t unk00[0x28];
};

extern thread_local std::uint32_t g_renderContextIndex;
extern RenderContextLock         g_threadRenderContexts[];

RenderContextLock* GetThreadRenderContextLock();
