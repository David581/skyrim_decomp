// Source exposure: binary-analysis (pinned image listing, merged FreeFunction_dcc2c0.h iterator and ObjectInterface_cf6f90 slot removal)
// Code origin: original reconstruction from the pinned image, following FreeFunction_dcc2c0.h iterator and ObjectInterface_cf6f90 slot removal
// SPDX-License-Identifier: CC0-1.0
// 0xdcbfe0 ReleaseTableChildren
// CI hash: 0xdcbfe0 ?ReleaseTableChildren@@YAXPEAUChildOwner_dcbfe0@@PEAUCollector_dcbfe0@@@Z
#include "FreeFunction_dcbfe0.h"

// Release each table child and place newly unreferenced nodes in the collector ring.
void ReleaseTableChildren(ChildOwner_dcbfe0* owner, Collector_dcbfe0* collector)
{
    owner->ReleaseBase(collector);
    for (auto it = owner->table.Begin(); !it.IsEnd(); it.Advance()) {
        auto node = it.table->data00->entries10[it.index].node18;
        if ((--node->flags & GcNode_dcbfe0::countMask) == 0) {
            collector->RemoveSlot(node);
            node->flags |= GcNode_dcbfe0::visited;
            if (!node->InRing()) {
                node->next = collector->root->prev->next;
                node->prev = collector->root->prev;
                collector->root->prev->next = node;
                collector->root->prev = node;
                collector->root = node;
                node->flags |= GcNode_dcbfe0::inRing;
            }
        } else {
            node->Release();
        }
    }
}
