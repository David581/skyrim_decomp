// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1008be0 Renderer::SetWindowActiveState
// Adapted bodies: none
#include "Renderer_1008be0.h"

void Renderer::SetWindowActiveState(bool a_active)
{
    if (data.fullScreen && data.renderWindows[0].swapChain) {
        if (!a_active) {
            data.renderWindows[0].swapChain->SetFullscreenState(0, nullptr);
            ShowWindow(data.renderWindows[0].hWnd, SW_MINIMIZE);
        } else {
            ShowWindow(data.renderWindows[0].hWnd, SW_RESTORE);
        }
    }
}
