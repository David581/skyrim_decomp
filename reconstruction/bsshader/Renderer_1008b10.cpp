// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1008b10 Renderer::SetWindowPosition
// CI hash: 0x1008b10 ?SetWindowPosition@Renderer@@QEAAXIHH@Z
// Adapted bodies: none
#include "Renderer_1008b10.h"

// Stores the x and y coordinates for the indexed render window.
void Renderer::SetWindowPosition(std::uint32_t windowID, std::int32_t x, std::int32_t y) {
    renderWindows[windowID].windowX = x;
    renderWindows[windowID].windowY = y;
}
