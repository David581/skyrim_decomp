// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1008b30 Renderer::ResizeWindow
// Adapted bodies: none
#include "Renderer_1008b30.h"

void Renderer::ResizeWindow(std::uint32_t windowIndex, std::uint32_t width, std::uint32_t height, bool fullScreenMode, bool borderlessMode)
{
    WindowSizeChanged(windowIndex);
    data.renderWindows[windowIndex].windowHeight = height;
    data.renderWindows[windowIndex].windowWidth = width;
    data.fullScreen = fullScreenMode;
    data.borderlessDisplay = borderlessMode;
    ApplyWindowResize(windowIndex);
}
