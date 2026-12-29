// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// names: EXE_RTTI STANDIN; LevelUpMenu_94acb0; the class LevelUpMenu, whose merged views do not have this virtual function
// names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); LevelUpMenu_94acb0::RefreshPlatform
// names: STANDIN GUESS(low); GFxMovieView_94acb0, GFxMovieView_94acb0::Functiond00200, a_script, a_format, BSInputDeviceManager_94acb0, BSInputDeviceManager_94acb0::Functioncf97b0, g_inputDeviceManager3204b30, g_setFocusName19789a0, g_captureFocusName1978988, g_emptyText1b58020; the two functions are named as in LevelUpMenu_94a920.h
#pragma once

#include "../../bsscaleform/GFxValue.h"
#include "IMenu.h"

// The movie of a menu with a call that the included class does not have.
class GFxMovieView_94acb0 : public GFxMovieView
{
public:
    // callee at 0xd00200; presumably calls the named script function with arguments that the format describes
    bool Functiond00200(const char* a_script, const char* a_format, ...);
};

// Knows which input devices are in use.
class BSInputDeviceManager_94acb0
{
public:
    bool Functioncf97b0();  // callee at 0xcf97b0; true when a gamepad can be used
};

extern BSInputDeviceManager_94acb0* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern const char                   g_setFocusName19789a0[];      // data at 0x19789a0
extern const char                   g_captureFocusName1978988[];  // data at 0x1978988
extern const char                   g_emptyText1b58020[];         // data at 0x1b58020

// The menu that opens when the player gains a level.
class LevelUpMenu_94acb0 : public IMenu
{
public:
    void RefreshPlatform() override;  // compared: 0x94acb0
};
