// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe13b80 WaitConditionImpl::~WaitConditionImpl
// Adapted bodies: none
#include "WaitConditionImpl_e13b80.h"

// Closes and frees every queued wait node.
WaitConditionImpl::~WaitConditionImpl()
{
    WaitNode* node = head;
    while (node) {
        WaitNode* current = node;
        node = node->next;
        CloseHandle(current->handle);
        g_heap->Free(current);
    }
    head = nullptr;
    tail = nullptr;
    count = 0;
}

