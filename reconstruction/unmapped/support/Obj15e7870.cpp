// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e7870 Obj15e7870::Update
// CI hash: 0x15e7870 ?Update@Obj15e7870@@QEAAXM@Z
// Adapted bodies: none.
#include "Obj15e7870.h"

// Updates every item; the item count is read again after each update.
void Obj15e7870::Update(float a_delta)
{
    for (std::size_t i = 0; i < static_cast<std::size_t>(end - begin); ++i) {
        begin[i]->Update(a_delta);
    }
}
