// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build; member offsets are observed.
// BSGraphics::Renderer::GetScaleformRendererParameters, GetScaleformRendererParameters: CRASHLOGGER_PDB(59818@2026.10.24); a free function, the PDB spelling is not a qualified member
#pragma once

#include <cstdint>
#include <cstddef>

struct ScaleformRendererParameters
{
    void* slot0;
    void* slot8;
};

class BSGraphics
{
public:
    class Renderer
    {
    public:
        std::uint8_t unk00[0x48];  // 00
        void*        unk48;        // 48
        void*        unk50;        // 50

    private:
        Renderer();
    };
};

void GetScaleformRendererParameters(const BSGraphics::Renderer* a_renderer,
                                    ScaleformRendererParameters* a_out);
