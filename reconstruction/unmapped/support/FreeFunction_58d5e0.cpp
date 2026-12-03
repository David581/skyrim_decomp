// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11d760 (unmapped/support/FreeFunction_11d760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x58d5e0 Function58d5e0
// CI hash: 0x58d5e0 ?Function58d5e0@@YAXXZ
#include "FreeFunction_58d5e0.h"

// Releases the static array buffer if allocated and resets its count.
void Function58d5e0()
{
    if (gStaticArray58d5e0.data != nullptr)
    {
        gStaticArray58d5e0.Deallocate();
        gStaticArray58d5e0.size = 0;
    }
}
