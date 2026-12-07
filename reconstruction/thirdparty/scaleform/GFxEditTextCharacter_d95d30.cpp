// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd95d30 GFxEditTextCharacter::DropTextFocusState
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d95d30.h"

void GFxEditTextCharacter::DropTextFocusState()
{
    if (GFxMovieRoot* const root = OwningRoot()) {
        const HeldState state(static_cast<FocusState*>(root->states.GetStateAddRef(kFocusStateType)));
        if (state.held && state.held->IsHeldBy(this)) {
            state.held->Cancel();
        }
    }
    if (GFxMovieRoot* const root = OwningRoot()) {
        root->rootFlags |= kRootTextDirty;
    }
    RefreshAfterStateChange();
}
