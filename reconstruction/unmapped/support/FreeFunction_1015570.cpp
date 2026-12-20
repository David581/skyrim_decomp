// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1015570 Function1015570
// Adapted bodies: none
#include "FreeFunction_1015570.h"

// Returns the width of the active cubemap render target entry (RENDER_TARGETS_CUBEMAP::kTOTAL is 1 in CommonLibSSE-NG).
std::uint32_t Function1015570(const RenderTargetManager* a_self)
{
    return a_self->cubeMapRenderTargetData[g_index20cfc40].width;
}
