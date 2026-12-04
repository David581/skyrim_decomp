// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c2a90 Obj12c2a90::Release
// CI hash: 0x12c2a90 ?Release@Obj12c2a90@@QEAAX_N@Z
// Adapted bodies: none.
#include "Obj12c2a90.h"

#include <new>

// Drops the shared reference and, when asked, frees the object itself.
void Obj12c2a90::Release(bool a_free)
{
    if (refs) {
        refs->DecRef();
    }
    if (a_free) {
        ::operator delete(this, sizeof(Obj12c2a90));
    }
}
