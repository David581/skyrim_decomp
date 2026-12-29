// Source exposure: mixed (the pinned image listing, its strings and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged ContainerMenu::Accept (0x910e90, skyrim/interface/ContainerMenu_910e90.cpp); CommonLibSSE-NG names the class and Accept; adapted bodies: the registering function follows ContainerMenu::Accept.
// MagicMenu: EXE_RTTI; declares only the functions the registering function names
// g_showTweenMenuName1978260, g_closeTweenMenuName1978270, g_itemSelectName196f4c0, g_saveIndicesName19782b8, g_showShoutFailName197a850: GUESS(low) STANDIN; named after the texts
// g_playSoundName184ce08, g_updateItem3DName196f488, g_requestItemCardInfoName196f498, g_closeMenuName196f4b0, g_disabledItemSelectName1971b18: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// Function953070, Function9536f0: GUESS(low) STANDIN; no merged header declares these addresses; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// Function9533b0, Function9533e0: GUESS(low) STANDIN; names of the merged units of these addresses, which declare them over other parameters or not in a header; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// MagicMenu::Function953010, MagicMenu::Function953410, MagicMenu::OnSetEquipHand, MagicMenu::SaveIndices, MagicMenu::Function953660: GUESS(low) STANDIN; names of the merged units of these addresses, declared here as the callbacks the processor takes
// MessageBoxMenu, MessageBoxMenu::PlayMenuSound: from skyrim/interface/MessageBoxMenu_991e00.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// MagicMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "CallbackProcessor.h"
#include "ContainerMenu_910e90.h"
#include "IMenu.h"
#include "MessageBoxMenu_991e00.h"

// The names the movie uses, declared only.
extern const char g_showTweenMenuName1978260[];  // data at 0x1978260
extern const char g_closeTweenMenuName1978270[];  // data at 0x1978270
extern const char g_itemSelectName196f4c0[];  // data at 0x196f4c0
extern const char g_saveIndicesName19782b8[];  // data at 0x19782b8
extern const char g_showShoutFailName197a850[];  // data at 0x197a850

class MagicMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x952d10

    // Functions that the movie calls through the processor.
    static void Function953010(const FxDelegateArgs& a_params);  // callee at 0x953010
    static void Function953410(const FxDelegateArgs& a_params);  // callee at 0x953410
    static void OnSetEquipHand(const FxDelegateArgs& a_params);  // callee at 0x953450
    static void SaveIndices(const FxDelegateArgs& a_params);  // callee at 0x9534e0
    static void Function953660(const FxDelegateArgs& a_params);  // callee at 0x953660
};

// Functions that the movie calls through the processor.
void Function953070(const FxDelegateArgs& a_params);  // callee at 0x953070
void Function9533b0(const FxDelegateArgs& a_params);  // callee at 0x9533b0
void Function9533e0(const FxDelegateArgs& a_params);  // callee at 0x9533e0
void Function9536f0(const FxDelegateArgs& a_params);  // callee at 0x9536f0
