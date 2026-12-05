// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd98d40 GFxEditTextCharacter::Functiond98d40
// Adapted bodies: none
#include "GFxEditTextCharacter_d98d40.h"

// When the document has a layout helper, lets it run and then flags the movie root.
void GFxEditTextCharacter::Functiond98d40()
{
    TextLayoutHelperd98d40* helper = document->layoutHelper;
    if (helper) {
        helper->Functione53470();
        GFxMovieRoot* root = GetMovieRoot();
        if (root) {
            root->flags |= kNeedsRedisplayd98d40;
        }
    }
}
