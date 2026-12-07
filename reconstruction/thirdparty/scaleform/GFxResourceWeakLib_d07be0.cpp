// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd07be0 GFxResourceWeakLib::GetResource
// Adapted bodies: none
#include "GFxResourceWeakLib_d07be0.h"

GFxResource* GFxResourceWeakLib::GetResource(const GFxResourceKey& key)
{
    ResourceLock::Scope guard(&resourceLock);
    ResourceNode* const node = resources.FindResource(key);
    if (node && node->type == ResourceNode::NodeType::kResource && node->resource->AddRefNotZero()) {
        return node->resource;
    }
    return nullptr;
}
