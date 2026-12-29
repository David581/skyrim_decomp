// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf89d60 Functionf89d60
// CI hash: 0xf89d60 ?Functionf89d60@@YAXPEAUEntryGroupf89d60@@PEBXHH@Z
// Adapted bodies: none
#include "FreeFunction_f89d60.h"

// Updates the buffer, length and kind of entry 3, or clears it.
void Functionf89d60(EntryGroupf89d60* a_this, const void* a_data, int a_size, int a_kind)
{
    if (a_this->data3) {
        g_entryDeletersf89d60[a_this->kind3](a_this->data3);
    }

    if (a_data && a_size) {
        a_this->size3 = a_size;
        a_this->data3 = a_data;
        a_this->kind3 = a_kind;
        a_this->flag3 = g_entryFlagsf89d60[a_kind];
    } else {
        a_this->size3 = 0;
        a_this->data3 = nullptr;
        a_this->kind3 = 0;
        a_this->flag3 = 0;
    }
}
