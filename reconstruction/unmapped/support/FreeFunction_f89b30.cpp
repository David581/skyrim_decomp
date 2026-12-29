// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf89b30 Functionf89b30
// CI hash: 0xf89b30 ?Functionf89b30@@YAXPEAUEntryGroupf89b30@@PEBXHH@Z
// Adapted bodies: none
#include "FreeFunction_f89b30.h"

// Updates the first entry's buffer, length and kind, or clears it.
void Functionf89b30(EntryGroupf89b30* a_this, const void* a_data, int a_size, int a_kind)
{
    if (a_this->data) {
        g_entryDeletersf89b30[a_this->kind](a_this->data);
    }

    if (a_data && a_size) {
        a_this->size = a_size;
        a_this->data = a_data;
        a_this->kind = a_kind;
        a_this->flag = g_entryFlagsf89b30[a_kind];
    } else {
        a_this->size = 0;
        a_this->data = nullptr;
        a_this->kind = 0;
        a_this->flag = 0;
    }
}
