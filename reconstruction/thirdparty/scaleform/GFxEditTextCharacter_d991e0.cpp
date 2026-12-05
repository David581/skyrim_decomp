// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd991e0 GFxEditTextCharacter::Functiond991e0
// Adapted bodies: none
#include "GFxEditTextCharacter_d991e0.h"

// When the document has a layout helper, lets it run and then flags the movie root.
void GFxEditTextCharacter::Functiond991e0()
{
    TextLayoutHelperd991e0* helper = document->layoutHelper;
    if (helper) {
        helper->Functione534d0();
        GFxMovieRoot* root = GetMovieRoot();
        if (root) {
            root->flags |= kNeedsRedisplayd991e0;
        }
    }
}
