// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18a6f0 ExtraAttachedArrows3D::Function18a6f0
// Adapted bodies: none
#include "ExtraAttachedArrows3D_18a6f0.h"

void ExtraAttachedArrows3D::Function18a6f0(ArrowContext18a6f0* a_context)
{
    const std::uint32_t count = data.size;
    if (count != 0) {
        DataItem* const last = data.items + count;
        for (DataItem* item = data.items; item != last; ++item) {
            item->Function18adb0(a_context);
        }
    }
}
