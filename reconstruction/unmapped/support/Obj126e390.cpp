// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e150 (unmapped/support/Obj126e150): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126e390 Obj126e390::~Obj126e390
// CI hash: 0x126e390 ??1Obj126e390@@QEAA@XZ
#include "Obj126e390.h"

// Destroys the elements and frees the storage.
Obj126e390::~Obj126e390()
{
    DestroyRange126e390(first, last, end);
}
