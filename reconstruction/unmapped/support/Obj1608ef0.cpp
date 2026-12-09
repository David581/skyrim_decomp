// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x15e7870 (unmapped/support/Obj15e7870): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1608ef0 Obj1608ef0::Update
// CI hash: 0x1608ef0 ?Update@Obj1608ef0@@QEAAXM@Z
#include "Obj1608ef0.h"

// Updates every item; the item count is read again after each update.
void Obj1608ef0::Update(float a_delta)
{
    for (std::size_t i = 0; i < static_cast<std::size_t>(end - begin); ++i) {
        begin[i]->Update(a_delta);
    }
}
