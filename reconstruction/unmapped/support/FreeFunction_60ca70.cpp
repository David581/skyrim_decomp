// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60ca70 Function60ca70
// CI hash: 0x60ca70 Function60ca70
// Adapted bodies: none.
#include "FreeFunction_60ca70.h"

// Deletes the items the list owns, then frees its storage.
extern "C" void Function60ca70(List_60ca70* list)
{
    for (unsigned i = 0; i < list->count; ++i) {
        delete list->items[i];
    }
    if (list->items) {
        FreeArray_60ca70(list);
        list->count = 0;
    }
}
