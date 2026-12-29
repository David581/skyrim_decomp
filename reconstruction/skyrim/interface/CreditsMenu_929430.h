// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreditsMenu, CreditsMenu::Init: from the included header, labelled there
// SetMember_cf8350, ObjectRelease_cf6890, kTypeMask, kDisplayObject: from the included merged header, labelled there
// CreditsFunction, kRequestCredits, kGetScrollSpeed, kCloseMenu: GUESS(low); after the names the script gives the functions
// AddFunction, kCodeObject18ef430, kRequestCreditsName18f0450, kGetScrollSpeedName18f0460, kCloseMenuName18f0470, kOnCodeObjectInit18ef318: GUESS(low)
// a_menu, a_target, a_name, a_function: GUESS(low)
#pragma once

#include "skyrim/interface/CreditsMenu_9292e0.h"
#include "unmapped/support/FreeFunction_57fd40.h"

// The functions the movie can call in the menu; the handler gets the number.
enum class CreditsFunction : std::intptr_t
{
    kRequestCredits = 0,
    kGetScrollSpeed = 1,
    kCloseMenu = 2
};

// The paths of the movie's script object and of the method that says the object is ready, and the names
// of the three functions (texts not reproduced).
extern const char kCodeObject18ef430[];
extern const char kOnCodeObjectInit18ef318[];
extern const char kRequestCreditsName18f0450[];
extern const char kGetScrollSpeedName18f0460[];
extern const char kCloseMenuName18f0470[];

// Stores a script function that calls the menu back as a named member of an object.
inline void AddFunction(CreditsMenu* a_menu, GFxValue& a_target, const char* a_name, CreditsFunction a_function)
{
    GFxValue function;
    a_menu->uiMovie->CreateFunction(&function, a_menu, reinterpret_cast<void*>(a_function));
    const bool isDisplayObject = (a_target._type & kTypeMask) == kDisplayObject;
    SetMember_cf8350(a_target._objectInterface, reinterpret_cast<void*>(a_target._value), a_name, function, isDisplayObject);
}
