// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e350 Obj126e350::Function126e350
// CI hash: 0x126e350 ?Function126e350@Obj126e350@@QEAAXXZ
// Adapted bodies: none.
#include "Obj126e350.h"

// guess: default-constructs every element of a newly allocated range in place
void Obj126e350::Function126e350()
{
    Element126e350* const end = last;
    for (Element126e350* element = first; element != end; ++element) {
        new (element) Element126e350();
    }
}
