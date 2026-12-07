// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd5d740 GFxSpriteDef::CreateCharacter
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxSpriteDef_d5d740.h"

// A sprite is made on the heap of the movie its parent plays in.
GFxSprite* GFxSpriteDef::CreateCharacter(GFxASCharacter* parent, GFxResourceID characterId, GFxMovieDefImpl* binding)
{
    GFxMovieRoot* const root = parent->OwnerRoot();
    return new (root->heap) GFxSprite(this, binding, root, parent, characterId);
}
