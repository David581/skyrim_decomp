// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build; member offsets are observed.
// 0x1010920 BSGraphics::Renderer::GetScaleformRendererParameters
// Adapted bodies: none
#include "FreeFunction_1010920.h"

void GetScaleformRendererParameters(const BSGraphics::Renderer* a_renderer,
                                    ScaleformRendererParameters* a_out)
{
    a_out->slot0 = a_renderer->unk48;
    a_out->slot8 = a_renderer->unk50;
}
