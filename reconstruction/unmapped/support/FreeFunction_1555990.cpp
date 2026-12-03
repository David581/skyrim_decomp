// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build; the thread slot and stride are observed.
// 0x1555990 BSGraphics::GetThreadRenderContextLock
// Adapted bodies: none
#include "FreeFunction_1555990.h"

BSSpinLock* GetThreadRenderContextLock()
{
    return &reinterpret_cast<RenderContext*>(g_threadRenderContexts)[g_renderContextIndex].lock;
}
