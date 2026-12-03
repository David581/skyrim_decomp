// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11d760 (unmapped/support/FreeFunction_11d760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x764310 Function764310
// CI hash: 0x764310 ?Function764310@@YAXXZ
#include "FreeFunction_764310.h"

// Releases the static array buffer if allocated and resets its count.
void Function764310()
{
    if (gStaticArray764310.data != nullptr)
    {
        gStaticArray764310.Deallocate();
        gStaticArray764310.size = 0;
    }
}
