// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cf8a0 Obj13cf8a0::Function13cf8a0
// CI hash: 0x13cf8a0 ?Function13cf8a0@Obj13cf8a0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj13cf8a0.h"

// guess: default-constructs every element of a newly allocated range in place
void Obj13cf8a0::Function13cf8a0()
{
    Element13cf8a0* const end = last;
    for (Element13cf8a0* element = first; element != end; ++element) {
        new (element) Element13cf8a0();
    }
}
