// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec2810 Objec2810::~Objec2810
// CI hash: 0xec2810 ??1Objec2810@@QEAA@XZ
// Adapted bodies: none.
#include "Objec2810.h"

Objec2810::~Objec2810()
{
    if (void* memory = block) {
        Free(memory);
    }
}
