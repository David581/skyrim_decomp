// Source exposure: mixed (the pinned image listing; through bsshader/Renderer_1008c40.h, community headers and CrashLogger PDB names and names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the class of the member at 0x10 comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1007b20 BSGraphics::Renderer_1007b20::Renderer_1007b20
// CI hash: 0x1007b20 ??0Renderer_1007b20@BSGraphics@@QEAA@XZ
// Adapted bodies: none
#include "Renderer_1007b20.h"

// Sets up the tables, makes them the current ones and starts with a black, clear background.
// NOTE: original clears the colour here again, after the constructor of the tables has done it.
BSGraphics::Renderer_1007b20::Renderer_1007b20()
{
    g_rendererData3330188 = &data;
    std::memset(data.clearColor, 0, sizeof(data.clearColor));
}
