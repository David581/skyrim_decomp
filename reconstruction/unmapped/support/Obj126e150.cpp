// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e150 Obj126e150::~Obj126e150
// CI hash: 0x126e150 ??1Obj126e150@@QEAA@XZ
// Adapted bodies: none.
#include "Obj126e150.h"

// Destroys the elements and frees the storage.
Obj126e150::~Obj126e150()
{
    DestroyRange126e150(first, last, end);
}
