// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x100e680 Renderer::Function100e680
// Adapted bodies: none
#include "Renderer_100e680.h"

void Renderer::Function100e680(RenderTargetData* a_target, void* a_payload, std::uint32_t a_flag)
{
    ID3D11Resource* resource;
    a_target->view->GetResource(&resource);
    Function1011f80(resource, a_payload, a_flag);
    // NOTE: original ignores the count Release returns.
    resource->Release();
}
