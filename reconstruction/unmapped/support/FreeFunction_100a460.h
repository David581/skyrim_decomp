// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build; member offsets are observed.
// BSGraphics::Renderer: GUESS(low); the receiver layout is observed, identity unproven
// BSGraphics::Renderer_SetClearColorFromArray, Renderer_SetClearColorFromArray: CRASHLOGGER_PDB(59818@2026.10.24); a free function, the PDB spelling is not a qualified member
// g_clearColorComponents: GUESS(low); the four globals the stores read
#pragma once

#include <cstdint>
#include <cstddef>

extern const float g_clearColorComponents[4];

class BSGraphics
{
public:
    class Renderer
    {
    public:
        std::uint8_t unk00[0x27D8];  // 0000
        float        clearColor[4];  // 27D8

    private:
        Renderer();
    };
};

void Renderer_SetClearColorFromArray(BSGraphics::Renderer* a_renderer);
