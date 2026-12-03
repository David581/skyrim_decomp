// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11d760 (unmapped/support/FreeFunction_11d760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x987590 Function987590
// CI hash: 0x987590 ?Function987590@@YAXXZ
#include "FreeFunction_987590.h"

// Releases the static array buffer if allocated and resets its count.
void Function987590()
{
    if (gStaticArray987590.data != nullptr)
    {
        gStaticArray987590.Deallocate();
        gStaticArray987590.size = 0;
    }
}
