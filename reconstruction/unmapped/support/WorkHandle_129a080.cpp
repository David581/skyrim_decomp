// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x129a080 WorkHandle_129a080::operator=
// CI hash: 0x129a080 ??4WorkHandle_129a080@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: none.
#include "WorkHandle_129a080.h"

// Takes over the work of a_other, which refers to none afterwards.
WorkHandle_129a080& WorkHandle_129a080::operator=(WorkHandle_129a080&& a_other)
{
    id = a_other.id;
    a_other.id = kNoWork;
    link.TakeFrom(a_other.link);
    return *this;
}
