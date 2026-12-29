// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf89bc0 Functionf89bc0
// CI hash: 0xf89bc0 ?Functionf89bc0@@YAXPEAUEntryGroupf89bc0@@PEBXHH@Z
// Adapted bodies: none
#include "FreeFunction_f89bc0.h"

// Updates the buffer, length and kind of entry 1, or clears it.
void Functionf89bc0(EntryGroupf89bc0* a_this, const void* a_data, int a_size, int a_kind)
{
    if (a_this->data1) {
        g_entryDeletersf89bc0[a_this->kind1](a_this->data1);
    }

    if (a_data && a_size) {
        a_this->size1 = a_size;
        a_this->data1 = a_data;
        a_this->kind1 = a_kind;
        a_this->flag1 = g_entryFlagsf89bc0[a_kind];
    } else {
        a_this->size1 = 0;
        a_this->data1 = nullptr;
        a_this->kind1 = 0;
        a_this->flag1 = 0;
    }
}
