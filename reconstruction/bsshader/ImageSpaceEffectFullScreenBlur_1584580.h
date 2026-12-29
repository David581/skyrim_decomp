// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through Renderer_1008c40.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ImageSpaceEffectFullScreenBlur_1584580: STANDIN EXE_RTTI; the class ImageSpaceEffectFullScreenBlur, whose merged headers do not declare Render
// Function1553cb0, g_unitPoint20ced78, g_previousDirection3699100, g_cameraMoved3698f14, g_33d3da4, a_index: GUESS(low)
#pragma once

#include <cstdint>

#include "bsshader/ImageSpaceEffectDepthOfField_1551270.h"
#include "bsshader/Renderer_1008c40.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

extern const NiPoint3 g_unitPoint20ced78;          // 0x20ced78
extern NiPoint3       g_previousDirection3699100;  // 0x3699100; equal to the point above while there is no camera
extern bool           g_cameraMoved3698f14;        // 0x3698f14
extern bool           g_33d3da4;                   // 0x33d3da4; the renderer watches the camera only while this is set

// Blurs the whole screen: shrinks it, blurs it a number of times and mixes the result with the screen.
class ImageSpaceEffectFullScreenBlur_1584580 : public ImageSpaceEffect
{
public:
    void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param) override;  // 01, compared: 0x1584580

    // Hands the textures of a pass to its effect.
    void Function1553cb0(std::uint32_t a_index);  // callee at 0x1553cb0
};
