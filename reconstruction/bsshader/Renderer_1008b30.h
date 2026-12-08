// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// Renderer::ResizeWindow, Renderer::WindowSizeChanged: CRASHLOGGER_PDB(59818@2026.10.24)
// Renderer, RendererData, RendererWindow, data, fullScreen, borderlessDisplay, renderWindows, windowWidth, windowHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Renderer::ApplyWindowResize, unknown00, unknown22, unknown18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RendererWindow
{
    std::uint8_t  unknown00[0x10];
    std::uint32_t windowWidth;
    std::uint32_t windowHeight;
    std::uint8_t  unknown18[0x38];
};
static_assert(sizeof(RendererWindow) == 0x50, "render window entry size");

// Only the members this unit touches; the rest is kept as placeholders.
struct RendererData
{
    std::uint8_t   unknown00[0x20];
    bool           fullScreen;
    bool           borderlessDisplay;
    std::uint8_t   unknown22[0x26];
    RendererWindow renderWindows[0x20];
};
static_assert(offsetof(RendererData, renderWindows) == 0x48, "render window table offset");

class Renderer
{
public:
    void ResizeWindow(std::uint32_t windowIndex, std::uint32_t width, std::uint32_t height, bool fullScreenMode, bool borderlessMode);
    void WindowSizeChanged(std::uint32_t windowIndex);
    void ApplyWindowResize(std::uint32_t windowIndex);

    std::uint8_t unknown00[0x10];
    RendererData data;
};
static_assert(offsetof(Renderer, data) == 0x10, "renderer data offset");
