// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger and 2013 linker map names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc31c60 Subshape_c31c60::Add
// CI hash: 0xc31c60 ?Add@Subshape_c31c60@@QEAAGAEBUhkpCdBody@@0PEBXPEAXPEBUCache@1@1@Z
#include "Subshape_c31c60.h"

// Forward a contact only if each list shape contributes a single child.
unsigned short Subshape_c31c60::Add(const hkpCdBody& first, const hkpCdBody& second, const void* input, void* output, const Cache* cache, const void* point)
{
    const auto* a = &first;
    const auto* b = &second;
    hkpCdBody childA;
    hkpCdBody childB;
    hkpShapeBuffer buffer;
    if (a->shape->type == kListType) {
        const auto* list = static_cast<const ShapeList*>(a->shape);
        const int key = cache->features[0] >> 8;
        for (int i = 1; i < cache->countA; ++i) {
            if (cache->features[i] >> 8 != key) {
                rejected = true;
                return kRejected;
            }
        }
        const auto* shape = list->children.Child(key, buffer);
        childA.parent = &first;
        childA.motion = first.motion;
        childA.shape = shape;
        childA.shapeKey = key;
        a = &childA;
    }
    if (b->shape->type == kListType) {
        const auto* list = static_cast<const ShapeList*>(b->shape);
        const int key = cache->features[cache->countA] >> 8;
        for (int i = cache->countA + 1; i < cache->countA + cache->countB; ++i) {
            if (cache->features[i] >> 8 != key) {
                rejected = true;
                return kRejected;
            }
        }
        const auto* shape = list->children.Child(key, buffer);
        childB.parent = &second;
        childB.motion = second.motion;
        childB.shape = shape;
        childB.shapeKey = key;
        b = &childB;
    }
    return manager->Add(*a, *b, input, output, cache, point);
}
