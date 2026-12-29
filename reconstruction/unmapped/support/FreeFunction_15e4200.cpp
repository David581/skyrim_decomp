// Source exposure: mixed (this project's units for 0x15e4800 and 0x12a280; the pinned image listing).
// Code origin: the search and removal follow the merged unit unmapped/support/FreeFunction_15e4800 (0x15e4800); the rest is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e4200 Function15e4200
// CI hash: 0x15e4200 ?Function15e4200@@YAXPEAUEnabler15e4200@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TakeAway15e4200, from Function15e4800 in the merged unit unmapped/support/FreeFunction_15e4800 (CC0-1.0)
#include "FreeFunction_15e4200.h"

// Takes away the callback that is registered for an owner; the ID leaves the list with its last callback.
inline void TakeAway15e4200(const Owner15e4800* a_owner)
{
    for (std::uint32_t i = 0; i < g_callbacks369ae78.iSize; ++i) {
        Node15e4800* const head = g_callbacks369ae78[i];
        if (a_owner->id == head->id) {
            Node15e4800* previous = nullptr;
            for (Node15e4800* node = head; node; node = node->next) {
                if (node->owner == a_owner) {
                    if (previous) {
                        previous->next = node->next;
                    } else if (node->next) {
                        static_cast<Node15e4800**>(g_callbacks369ae78.QBuffer())[i] = node->next;
                    } else {
                        g_callbacks369ae78.RemoveAt(i);
                    }
                    node->next = nullptr;
                    delete node;
                    return;
                }
                previous = node;
            }
            return;
        }
    }
}

// Ends the registration of an enabler and empties it: no ID and no callback.
void Function15e4200(Enabler15e4200* a_enabler)
{
    TakeAway15e4200(a_enabler);
    a_enabler->id = 0;
    a_enabler->callback = nullptr;
}
