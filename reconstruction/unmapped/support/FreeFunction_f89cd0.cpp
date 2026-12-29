// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf89cd0 Functionf89cd0
// CI hash: 0xf89cd0 ?Functionf89cd0@@YAXPEAUEntryGroupf89cd0@@PEBXHH@Z
// Adapted bodies: none
#include "FreeFunction_f89cd0.h"

// Updates the buffer, length and kind of entry 2, or clears it.
void Functionf89cd0(EntryGroupf89cd0* a_this, const void* a_data, int a_size, int a_kind)
{
    if (a_this->data2) {
        g_entryDeletersf89cd0[a_this->kind2](a_this->data2);
    }

    if (a_data && a_size) {
        a_this->size2 = a_size;
        a_this->data2 = a_data;
        a_this->kind2 = a_kind;
        a_this->flag2 = g_entryFlagsf89cd0[a_kind];
    } else {
        a_this->size2 = 0;
        a_this->data2 = nullptr;
        a_this->kind2 = 0;
        a_this->flag2 = 0;
    }
}
