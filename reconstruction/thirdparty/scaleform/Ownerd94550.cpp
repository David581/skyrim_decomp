// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0xd993a0 (thirdparty/scaleform/GFxEditTextCharacter_d993a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd94550 Ownerd94550::Functiond94550
#include "Ownerd94550.h"

// Forwards to the text helper's Functione538a0, if there is a helper, and flags the movie root.
void Ownerd94550::Functiond94550(std::uint64_t value)
{
    if (document->layoutHelper) {
        TextHelperd993a0* helper = document->layoutHelper->textHelper;
        if (helper) {
            helper->AddRef();
            helper->Functione538a0(value);
            GFxMovieRoot* root = GetMovieRoot();
            if (root) {
                root->flags |= kNeedsRedisplayd993a0;
            }
            helper->Release();
        }
    }
}
