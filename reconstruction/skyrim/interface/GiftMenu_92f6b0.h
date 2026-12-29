// Source exposure: mixed (the pinned image listing, its strings and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged ContainerMenu::Accept (0x910e90, skyrim/interface/ContainerMenu_910e90.cpp); CommonLibSSE-NG names the class and Accept; adapted bodies: the registering function follows ContainerMenu::Accept.
// GiftMenu: EXE_RTTI; declares only the functions the registering function names
// g_itemSelectName196f4c0: GUESS(low) STANDIN; named after the texts
// g_playSoundName184ce08, g_updateItem3DName196f488, g_requestItemCardInfoName196f498, g_closeMenuName196f4b0, g_disabledItemSelectName1971b18, g_startMouseRotationName196f4e8, g_stopMouseRotationName196f500, g_zoomItemModelName196f518, g_quantitySliderOpenName196f528, Obj905d10, Obj905d10::Function905d10, Function905d20: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// Function92ff80: GUESS(low) STANDIN; no merged header declares these addresses; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// Function92f9b0, Function92fb00, Function92fd70, Function92fd90: GUESS(low) STANDIN; names of the merged units of these addresses, which declare them over other parameters or not in a header; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// GiftMenu::Function92fa10, GiftMenu::Function92fb30: GUESS(low) STANDIN; names of the merged units of these addresses, declared here as the callbacks the processor takes
// MessageBoxMenu, MessageBoxMenu::PlayMenuSound: from skyrim/interface/MessageBoxMenu_991e00.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// GiftMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "CallbackProcessor.h"
#include "ContainerMenu_910e90.h"
#include "IMenu.h"
#include "MessageBoxMenu_991e00.h"

// The names the movie uses, declared only.
extern const char g_itemSelectName196f4c0[];  // data at 0x196f4c0

class GiftMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x92f6b0

    // Functions that the movie calls through the processor.
    static void Function92fa10(const FxDelegateArgs& a_params);  // callee at 0x92fa10
    static void Function92fb30(const FxDelegateArgs& a_params);  // callee at 0x92fb30
};

// Functions that the movie calls through the processor.
void Function92f9b0(const FxDelegateArgs& a_params);  // callee at 0x92f9b0
void Function92fb00(const FxDelegateArgs& a_params);  // callee at 0x92fb00
void Function92fd70(const FxDelegateArgs& a_params);  // callee at 0x92fd70
void Function92fd90(const FxDelegateArgs& a_params);  // callee at 0x92fd90
void Function92ff80(const FxDelegateArgs& a_params);  // callee at 0x92ff80
