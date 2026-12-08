// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100e560 Renderer::Function100e560
#include "Renderer_100e560.h"

void Renderer::Function100e560(ID3D11Resource** a_src, ID3D11Resource** a_dst,
                               unsigned a_left, unsigned a_top, unsigned a_width, unsigned a_height)
{
    D3D11_BOX box;
    box.left = a_left;
    box.top = a_top;
    box.front = 0;
    box.right = a_width + a_left;
    box.bottom = a_height + a_top;
    box.back = 1;
    rendererContext->Slot46CopySubresourceRegion(*a_dst, 0, a_left, a_top, 0, *a_src, 0, &box);
}
