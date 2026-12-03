// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Renderer, SetWindowPosition, renderWindows, RendererWindow, windowX, windowY: CRASHLOGGER_PDB(59818@2026.10.24)
// windowID, x, y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RendererWindow {
    std::uint64_t unk00;
    std::int32_t windowX;
    std::int32_t windowY;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
};
static_assert(offsetof(RendererWindow, windowX) == 0x08, "RendererWindow::windowX offset");
static_assert(offsetof(RendererWindow, windowY) == 0x0C, "RendererWindow::windowY offset");
static_assert(sizeof(RendererWindow) == 0x50, "RendererWindow size");

class Renderer {
public:
    void SetWindowPosition(std::uint32_t windowID, std::int32_t x, std::int32_t y);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    RendererWindow renderWindows[32];
};
static_assert(offsetof(Renderer, renderWindows) == 0x58, "Renderer::renderWindows offset");
