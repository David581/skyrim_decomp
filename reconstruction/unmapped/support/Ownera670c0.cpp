// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa670c0 Ownera670c0::Start
// CI hash: 0xa670c0 ?Start@Ownera670c0@@QEAAXXZ
// Adapted bodies: none
#include "Ownera670c0.h"

// Raises the state from 0 to 1; any other state stays.
void Ownera670c0::Start()
{
    if (state == 0) {
        state = 1;
    }
}
