// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7768b0 PlayerCharacter::Function7768b0
// Adapted bodies: none
#include "PlayerCharacter_7768b0.h"

void PlayerCharacter::Function7768b0(void* a_argument)
{
    if (!lazyHelper) {
        lazyHelper = AllocateLazyHelper7768b0(g_lazyHelperPool3254a78);
        lazyHelper->Construct(this);
    }
    lazyHelper->Forward(a_argument);
}
