// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG, and the bodies named under Adapted bodies follow merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ItemCardText947110::Set, from String_610d20::Set in unmapped/support/FreeFunction_610d20.h, and GPtr947110, from GPtr in bsscaleform/GFxMovieView_907130.h (both of this project)
// 0x947110 ItemCard::ItemCard
// CI hash: 0x947110 ??0ItemCard@@QEAA@AEBVGPtr947110@@@Z
#include "ItemCard_947110.h"

// Keeps the movie, makes the script object of the card in it, and gives the first text an empty string with room for more.
ItemCard::ItemCard(const GPtr947110& a_movie)
{
    view = a_movie;
    a_movie->CreateObject(&obj);
    // literal: OBSERVED; empty string
    infoText.Set("", kInfoTextLength);
}
