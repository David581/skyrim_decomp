// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c2a90 (unmapped/support/Obj12c2a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12c2ba0 Obj12c2ba0::Release
// CI hash: 0x12c2ba0 ?Release@Obj12c2ba0@@QEAAX_N@Z
#include "Obj12c2ba0.h"
#include <new>

// Drops the shared reference and, when asked, frees the object itself.
void Obj12c2ba0::Release(bool a_free)
{
    if (refs) {
        refs->DecRef();
    }
    if (a_free) {
        ::operator delete(this, sizeof(Obj12c2ba0));
    }
}
