// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd1ec80 (unmapped/support/Objd1ec80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xe8cf60 Obje8cf60::Functione8cf60
#include "Obje8cf60.h"

// Frees every block from the last one down, then the array itself, and empties the object.
// `count--` leaves the count at -1 once the loop ends; it is cleared with the rest below.
void Obje8cf60::Functione8cf60()
{
    if (count) {
        void** item = &items[count - 1];
        while (count--) {
            g_heape8cf60->Free(*item--);
        }
        g_heape8cf60->Free(items);
    }
    unk10 = 0;
    count = 0;
    unk00 = 0;
    items = nullptr;
}
