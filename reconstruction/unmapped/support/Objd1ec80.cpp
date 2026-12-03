// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd1ec80 Objd1ec80::Functiond1ec80
// Adapted bodies: none.
#include "Objd1ec80.h"

// Frees every block from the last one down, then the array itself, and empties the object.
void Objd1ec80::Functiond1ec80()
{
    if (count) {
        void** item = &items[count - 1];
        while (count) {
            --count;
            g_heapd1ec80->Free(*item);
            --item;
        }
        count = static_cast<std::uint64_t>(-1);
        g_heapd1ec80->Free(items);
    }
    unk10 = 0;
    count = 0;
    unk00 = 0;
    items = nullptr;
}
