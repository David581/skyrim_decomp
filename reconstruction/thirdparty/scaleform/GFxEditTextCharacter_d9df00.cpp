// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd9df00 GFxEditTextCharacter::SetWideCursor
// Adapted bodies: none
#include "GFxEditTextCharacter_d9df00.h"

void GFxEditTextCharacter::SetWideCursor(bool wide)
{
    Scaleform::GFx::Text::EditorKit* kit = document->editorKit;
    if (!kit) {
        return;
    }

    if (wide) {
        kit->SetWideCursor();
    } else {
        kit->ClearWideCursor();
    }

    GFxMovieRoot* root = GetMovieRoot();
    if (root) {
        root->flags25E0 |= GFxMovieRoot::kMovieDirty;
    }
}
