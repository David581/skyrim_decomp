// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing.
// 0x584770 Function584770
// CI hash: 0x584770 ?Function584770@@YAXPEAPEAUNode584770@@@Z
// Adapted bodies: none.
#include "FreeFunction_584770.h"

// Deletes every link of the chain and leaves the head empty.
void Function584770(Node584770** head)
{
    auto* node = *head;
    while (node) {
        auto* next = node->next584770;
        delete node;
        node = next;
    }
    *head = nullptr;
}
