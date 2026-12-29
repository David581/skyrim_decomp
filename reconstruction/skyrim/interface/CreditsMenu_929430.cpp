// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x929430 CreditsMenu::Init
// CI hash: 0x929430 ?Init@CreditsMenu@@QEAAXXZ
// Adapted bodies: none; making and storing one function follows the merged unit unmapped/support/FreeFunction_57fd40
#include "CreditsMenu_929430.h"

// Gives the movie's script object the functions that call the menu, then tells the movie that the object is ready.
void CreditsMenu::Init()
{
    if (uiMovie->IsAvailable(kCodeObject18ef430)) {
        GFxValue codeObject;
        uiMovie->GetVariable(&codeObject, kCodeObject18ef430);

        AddFunction(this, codeObject, kRequestCreditsName18f0450, CreditsFunction::kRequestCredits);
        AddFunction(this, codeObject, kGetScrollSpeedName18f0460, CreditsFunction::kGetScrollSpeed);
        AddFunction(this, codeObject, kCloseMenuName18f0470, CreditsFunction::kCloseMenu);

        if (uiMovie->IsAvailable(kOnCodeObjectInit18ef318)) {
            GetMovieView()->Invoke(kOnCodeObjectInit18ef318, nullptr, nullptr, 0);
        }
    }
}
