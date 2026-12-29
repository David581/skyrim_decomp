// Source exposure: mixed (pinned image listing, merged GRefCountImplCore.h, GString_e56050.h, FreeFunction_e5b900.cpp and FreeFunction_e5c8f0.cpp)
// Code origin: original reconstruction from the pinned image, following GRefCountImplCore.h, GString_e56050.h, FreeFunction_e5b900.cpp and FreeFunction_e5c8f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: node allocation follows FreeFunction_e5c8f0.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe5bc70 Functione5bc70
// CI hash: 0xe5bc70 ?Functione5bc70@@YA_NPEAUNodee5bc70@@PEBU1@@Z
#include "FreeFunction_e5bc70.h"

// Merge equal names recursively, copying a new branch when no child matches.
bool Functione5bc70(Nodee5bc70* node, const Nodee5bc70* source)
{
    if (!node->present && node->name.Empty() && !node->children.size) {
        CopyNodee5bc70(node, source);
        return true;
    }
    if (std::strcmp(source->name.GetText(), node->name.GetText()) != 0) {
        return false;
    }
    node->value += source->value;
    node->present = node->present || source->present;
    for (std::size_t i = 0; i < source->children.size; ++i) {
        bool found = false;
        for (std::size_t j = 0; j < node->children.size; ++j) {
            if (Functione5bc70(node->children.data[j].get(), source->children.data[i].get())) {
                found = true;
                break;
            }
        }
        if (!found) {
            const GAllocDebugInfo info = { 2 };
            void* memory = g_globalHeap->AllocAutoHeap(node, sizeof(Nodee5bc70), &info);
            auto child = GPtr<Nodee5bc70>::Adopt(memory ?
                ::new (memory) Nodee5bc70(source->children.data[i]->tag) : nullptr);
            CopyNodee5bc70(child.get(), source->children.data[i].get());
            auto& children = node->children;
            ResizeNodeList(&children, &children, children.size + 1);
            ::new (children.data + children.size - 1) GPtr<Nodee5bc70>(child);
        }
    }
    return true;
}
