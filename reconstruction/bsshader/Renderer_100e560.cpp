// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100e560 Renderer::Function100e560
#include "Renderer_100e560.h"

void Renderer::Function100e560(ID3D11Resource** src, ID3D11Resource** dst,
                               unsigned left, unsigned top, unsigned width, unsigned height)
{
    D3D11_BOX box;
    box.left = left;
    box.top = top;
    box.front = 0;
    box.right = width + left;
    box.bottom = height + top;
    box.back = 1;
    rendererContext->CopySubresourceRegion(*dst, 0, left, top, 0, *src, 0, &box);
}