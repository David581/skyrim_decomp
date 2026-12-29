// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x113bf70 BoundsQuery_113bf70::Query
// CI hash: 0x113bf70 ?Query@BoundsQuery_113bf70@@QEAAHAEBUBounds@1@PEAUVisitor@1@PEAULeafBuffer@1@PEAPEAPEAXH@Z
#include "BoundsQuery_113bf70.h"

// Visit or collect the leaves whose bounds overlap the query box.
int BoundsQuery_113bf70::Query(const Bounds& box, Visitor* visitor, LeafBuffer* results, void*** cursor, int limit)
{
    Node* node = root;
    if (!node) {
        return 0;
    }
    int count = 0;
    if (visitor) {
        for (;;) {
            Node* next = node->skip != kEnd ? nodes.Get(node->skip) : nullptr;
            const Bounds& bounds = node->bounds;
            const int x = bounds.minimum[0] <= box.maximum[0] && box.minimum[0] <= bounds.maximum[0];
            const int y = bounds.minimum[1] <= box.maximum[1] && box.minimum[1] <= bounds.maximum[1];
            const int z = bounds.minimum[2] <= box.maximum[2] && box.minimum[2] <= bounds.maximum[2];
            if (x && y && z) {
                if (!(node->flags & kLeaf)) {
                    node = nodes.Get(node->firstChild);
                    continue;
                }
                if (visitor->Visit(node) == 0.0f) {
                    break;
                }
                ++count;
            }
            node = next;
            if (!node) {
                break;
            }
        }
    } else if (cursor) {
        for (;;) {
            Node* next = node->skip != kEnd ? nodes.Get(node->skip) : nullptr;
            const Bounds& bounds = node->bounds;
            const int x = bounds.minimum[0] <= box.maximum[0] && box.minimum[0] <= bounds.maximum[0];
            const int y = bounds.minimum[1] <= box.maximum[1] && box.minimum[1] <= bounds.maximum[1];
            const int z = bounds.minimum[2] <= box.maximum[2] && box.minimum[2] <= bounds.maximum[2];
            if (x && y && z) {
                if (!(node->flags & kLeaf)) {
                    node = nodes.Get(node->firstChild);
                    continue;
                }
                // The cursor writes before checking the limit, even at zero. The count excludes the write that stops the walk.
                *(*cursor)++ = node->leafObject;
                if (count >= limit) {
                    break;
                }
                ++count;
            }
            node = next;
            if (!node) {
                break;
            }
        }
    } else if (results) {
        for (;;) {
            Node* next = node->skip != kEnd ? nodes.Get(node->skip) : nullptr;
            const Bounds& bounds = node->bounds;
            const int x = bounds.minimum[0] <= box.maximum[0] && box.minimum[0] <= bounds.maximum[0];
            const int y = bounds.minimum[1] <= box.maximum[1] && box.minimum[1] <= bounds.maximum[1];
            const int z = bounds.minimum[2] <= box.maximum[2] && box.minimum[2] <= bounds.maximum[2];
            if (x && y && z) {
                if (!(node->flags & kLeaf)) {
                    node = nodes.Get(node->firstChild);
                    continue;
                }
                void* leafObject = node->leafObject;
                if (results->count == (results->capacity & 0x3fffffff)) {
                    GrowTreeLeafBuffer_aa3780(&g_treeHeap20bce08, results, sizeof(void*));
                }
                results->data[results->count++] = leafObject;
                ++count;
            }
            node = next;
            if (!node) {
                break;
            }
        }
    }
    return count;
}
