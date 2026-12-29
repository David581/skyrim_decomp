// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d0c40 InsertAtPosition
// CI hash: 0x1d0c40 ?InsertAtPosition@@YAXPEAUListLink1d0c40@@PEAUListItem1d0c40@@IP6APEAU1@1PEAX@Z2@Z
// Adapted bodies: none.
#include "FreeFunction_1d0c40.h"

// Insert before the selected link, keeping the head in place, or append at the tail.
void InsertAtPosition(ListLink1d0c40* head, ListItem1d0c40* item, std::uint32_t index, MakeLink make, void* context)
{
    if (!item) {
        return;
    }

    bool inserted = false;
    ListLink1d0c40* previous = nullptr;
    std::uint32_t position = 0;
    for (auto* link = head; link && !inserted; link = link->next) {
        if (!link->item) {
            link->item = item;
            inserted = true;
        } else if (position == index) {
            if (!previous) {
                head->Prepend(item, make, context);
            } else {
                if (make) {
                    previous->next = make(item, context);
                } else {
                    if (g_linkHeapState != 2) {
                        g_linkHeap.Start(&g_linkHeapState);
                    }
                    previous->next = new ListLink1d0c40(item);
                }
                previous->next->next = link;
            }
            inserted = true;
        } else if (!link->next) {
            if (make) {
                link->next = make(item, context);
            } else {
                if (g_linkHeapState != 2) {
                    g_linkHeap.Start(&g_linkHeapState);
                }
                link->next = new ListLink1d0c40(item);
            }
            inserted = true;
        }
        previous = link;
        ++position;
    }
}
