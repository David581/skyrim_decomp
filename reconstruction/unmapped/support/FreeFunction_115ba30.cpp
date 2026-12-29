// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x115ba30 Function115ba30
// CI hash: 0x115ba30 ?Function115ba30@@YAXPEBUNode115ba30@@PEBUPoint115ba30@@PEAUCollector115ba30@@@Z
// Adapted bodies: none
#include "FreeFunction_115ba30.h"

// Adds a result. When the buffer is full, it takes the place of the farthest one, or is dropped if it is not nearer.
void Function115ba30(const Node115ba30* a_node, const Point115ba30* a_point, Collector115ba30* a_collector)
{
    // The mark after the last key.
    constexpr std::uint32_t kEndOfKeys = 0xFFFFFFFF;

    Hit115ba30* hit;
    if (a_collector->count < a_collector->capacity) {
        hit = a_collector->nextHit;
        ++a_collector->count;
        a_collector->nextHit = hit + 1;
    } else {
        hit = a_collector->hits;
        Hit115ba30* candidate = hit + 1;
        for (std::int32_t i = 1; i < a_collector->count; ++i) {
            // Both tests are negated: with a distance that is not a number, this one moves on and the next one drops the result.
            if (!(hit->distance >= candidate->distance)) {
                hit = candidate;
            }
            ++candidate;
        }
        if (!(hit->distance > a_point->distance)) {
            return;
        }
    }

    hit->distance = a_point->distance;
    hit->position = a_point->position;
    hit->extraInfo = a_point->extraInfo;
    if (a_collector->fixedRoot) {
        hit->root = a_collector->fixedRoot;
    } else {
        const Node115ba30* top = a_node;
        while (top->parent) {
            top = top->parent;
        }
        hit->root = top;
    }

    // The keys go from the outermost shape to the innermost one.
    std::int32_t depth = 0;
    for (const Node115ba30* node = a_node->parent; node; node = node->parent) {
        ++depth;
    }
    hit->keys[depth] = kEndOfKeys;
    for (std::int32_t i = depth - 1; i >= 0; --i) {
        hit->keys[i] = a_node->key;
        a_node = a_node->parent;
    }
}
