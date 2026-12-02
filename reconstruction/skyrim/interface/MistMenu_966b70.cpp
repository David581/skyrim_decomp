// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x966b70 MistMenu::Function966b70
// Adapted bodies: none
#include "MistMenu_966b70.h"

void MistMenu::Function966b70()
{
    if (source) {
        Function553cb0(source->value28);
    }
}
