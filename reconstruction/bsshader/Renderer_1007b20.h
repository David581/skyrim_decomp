// Source exposure: mixed (the pinned image listing; through bsshader/Renderer_1008c40.h, community headers and CrashLogger PDB names and names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the class of the member at 0x10 comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renderer_1007b20, unknown00, g_rendererData3330188: GUESS(low) STANDIN; BSGraphics::Renderer, whose merged declaration has no constructor
// data: as in the merged Renderer, labelled there
// BSGraphics::RendererData, BSGraphics::Renderer: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Renderer_1008c40.h"

namespace BSGraphics
{
    // The renderer, with the tables it works on.
    class Renderer_1007b20
    {
    public:
        Renderer_1007b20();  // compared: 0x1007b20

        std::uint8_t unknown00[0x10];  // 00
        RendererData data;             // 10
    };
    static_assert(offsetof(Renderer_1007b20, data) == offsetof(Renderer, data), "data offset");
}

// The tables of the renderer that was made last; as in the merged Renderer_100e080.h.
extern BSGraphics::RendererData* g_rendererData3330188;  // rva: 0x3330188
