// Source exposure: mixed (pinned image listing, merged lighting declarations, community, symbol and sibling declarations and bodies through merged headers).
// Code origin: original reconstruction from the listing and the merged chain and lighting layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98c020 LightChain98c020::Attach
// CI hash: 0x98c020 ?Attach@LightChain98c020@@QEAAXPEAX0@Z
// Adapted bodies: none.
#include "LightChain98c020_98c020.h"

// Add the chain's point lights from last to first and retain the scene's objects.
void LightChain98c020::Attach(void* base, void* object)
{
    AutoMemContext context(0x46);
    if (next) {
        next->Attach(base, object);
    }

    auto* item = new Light98c020;
    item->position.x = position.x;
    item->position.y = position.y;
    item->position.z = position.z;
    item->color = color;
    item->red = { red, 0.0f, 0.0f };
    item->SetIntensity(intensity);
    std::uint64_t update = 0;
    item->Update(update);

    Parameters98c020 params;
    params.object = object;
    if (shadow) {
        params.enabled = true;
        params.shadow = true;
        params.attenuation = g_attenuation98c020;
        params.bias = g_bias98c020;
        params.angle = 6.2831855f;
        params.index = 1;
    }
    g_scene98c020->scene->Register(item, true);
    light = g_scene98c020->scene->Add(item, &params);
}
