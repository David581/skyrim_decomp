// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build; member offsets are observed.
// 0x100a460 BSGraphics::Renderer_SetClearColorFromArray
// Adapted bodies: none
#include "FreeFunction_100a460.h"

void Renderer_SetClearColorFromArray(BSGraphics::Renderer* a_renderer)
{
    a_renderer->clearColor[0] = g_clearColorComponents[0];
    a_renderer->clearColor[1] = g_clearColorComponents[1];
    a_renderer->clearColor[2] = g_clearColorComponents[2];
    a_renderer->clearColor[3] = g_clearColorComponents[3];
}
