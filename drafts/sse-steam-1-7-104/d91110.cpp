// Near miss: 67.8% | layout-unknown
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd91110 GFxEditTextCharacter::OnViewStateChanged
// Adapted bodies: none
#include "include/d91110/GFxEditTextCharacter_d91110.h"

// The listener entry point: take the new view state, then lay the text out again.
void GFxEditTextCharacter::OnViewStateChanged(const ViewState& state)
{
    ApplyViewState(state);
    RefreshLayout();
}
