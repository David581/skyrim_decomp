// Near miss: 86.3% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5d96e0 ScrapArray5d96e0::RemoveSwapLast
// Adapted bodies: none in this file; the header names the shared context guard it uses.
#include "include/5d96e0/NonActorMagicCaster_5d96e0.h"

void ScrapArray5d96e0::RemoveSwapLast(std::uint32_t index)
{
    AutoMemContext context(kArrayContext);
    BSTArrayBase& base = used;
    const std::uint32_t tail = base.used - index - 1;
    const std::uint32_t moved = tail < 1 ? tail : 1;
    base.RemoveElements(items, index, base.used - moved, moved, sizeof(std::uint32_t));
    --base.used;
}
