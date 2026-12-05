// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd8fac0 GFxEditTextCharacter::ResetDocumentText
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d8fac0.h"

void GFxEditTextCharacter::ResetDocumentText()
{
    TextHost* const host = owner->host;
    if (!host) {
        return;
    }
    const HeldText text(host->document);
    if (text.held) {
        text.held->AssignText(g_emptyText1a273a8, static_cast<std::size_t>(-1));
        text.held->SetEditable(false);
    }
    if (GFxMovieRoot* const root = OwningRoot()) {
        root->rootFlags |= kRootTextDirty;
    }
}
