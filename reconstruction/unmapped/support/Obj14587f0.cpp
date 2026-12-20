// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14587f0 Obj14587f0::Function14587f0
// CI hash: 0x14587f0 ?Function14587f0@Obj14587f0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj14587f0.h"

// guess: default-constructs every element of a newly allocated range in place
void Obj14587f0::Function14587f0()
{
    Element14587f0* const end = last;
    for (Element14587f0* element = first; element != end; ++element) {
        new (element) Element14587f0();
    }
}
