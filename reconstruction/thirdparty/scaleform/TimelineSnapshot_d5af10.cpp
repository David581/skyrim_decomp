// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd5af10 TimelineSnapshot::~TimelineSnapshot
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "TimelineSnapshot_d5af10.h"

// Returns active nodes to the free list and releases owned heap buffers and pages.
TimelineSnapshot::~TimelineSnapshot()
{
    SnapshotNode* node = nodes.next;
    SnapshotNode* const sentinel = reinterpret_cast<SnapshotNode*>(&nodes);
    while (node != sentinel) {
        SnapshotNode* const next = node->next;
        node->prev = freeNodes;
        freeNodes = node;
        node = next;
    }
    sentinel->prev = sentinel;
    sentinel->next = sentinel;

    g_globalHeap3275ae0->Free(buffer);

    SnapshotPage* page = firstPage;
    while (page) {
        SnapshotPage* const nextPage = page->next;
        g_globalHeap3275ae0->Free(page);
        page = nextPage;
    }
}
