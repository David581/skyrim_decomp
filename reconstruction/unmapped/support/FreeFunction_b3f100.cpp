// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3f100 GetPath_b3f100
// CI hash: 0xb3f100 ?GetPath_b3f100@@YAHPEAHHPEBUNodeb3f100@@@Z
// Adapted bodies: none
#include "FreeFunction_b3f100.h"

// Writes the ids from below the root down to the node, then -1; returns how many numbers it wrote.
int GetPath_b3f100(std::int32_t* a_ids, int a_maximum, const Nodeb3f100* a_node)
{
    const Nodeb3f100* nodes[8];
    int depth = 0;
    while (a_node->parent) {
        nodes[depth] = a_node;
        ++depth;
        a_node = a_node->parent;
    }

    int written = 0;
    while (depth > 0 && written < a_maximum - 1) {
        --depth;
        a_ids[written] = nodes[depth]->id;
        ++written;
    }
    a_ids[written] = -1;
    return written + 1;
}
