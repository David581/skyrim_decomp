// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e310 Obj126e310::Function126e310
// CI hash: 0x126e310 ?Function126e310@Obj126e310@@QEAAXXZ
// Adapted bodies: none.
#include "Obj126e310.h"

// guess: default-constructs every element of a newly allocated range in place
void Obj126e310::Function126e310()
{
    Element126e310* const end = last;
    for (Element126e310* element = first; element != end; ++element) {
        new (element) Element126e310();
    }
}
