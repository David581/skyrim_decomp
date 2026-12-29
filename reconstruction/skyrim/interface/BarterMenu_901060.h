// Source exposure: mixed (the pinned image listing, its strings and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged ContainerMenu::Accept (0x910e90, skyrim/interface/ContainerMenu_910e90.cpp); CommonLibSSE-NG names the class and Accept; adapted bodies: the registering function follows ContainerMenu::Accept.
// BarterMenu: EXE_RTTI; declares only the functions the registering function names
// g_itemSelectName196f4c0, g_getRawDealWarningStringName196f4d0: GUESS(low) STANDIN; named after the texts
// g_playSoundName184ce08, g_updateItem3DName196f488, g_requestItemCardInfoName196f498, g_closeMenuName196f4b0, g_startMouseRotationName196f4e8, g_stopMouseRotationName196f500, g_zoomItemModelName196f518, g_quantitySliderOpenName196f528, Obj905d10, Obj905d10::Function905d10, Function905d20: from skyrim/interface/ContainerMenu_910e90.h, labelled there
// Function9014e0, Function901840: GUESS(low) STANDIN; no merged header declares these addresses; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// Function901360, Function9014b0, Function901a30: GUESS(low) STANDIN; names of the merged units of these addresses, which declare them over other parameters or not in a header; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// BarterMenu::Function9013c0, BarterMenu::OnQuantitySliderOpen: GUESS(low) STANDIN; names of the merged units of these addresses, declared here as the callbacks the processor takes
// MessageBoxMenu, MessageBoxMenu::PlayMenuSound: from skyrim/interface/MessageBoxMenu_991e00.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// BarterMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "CallbackProcessor.h"
#include "ContainerMenu_910e90.h"
#include "IMenu.h"
#include "MessageBoxMenu_991e00.h"

// The names the movie uses, declared only.
extern const char g_itemSelectName196f4c0[];  // data at 0x196f4c0
extern const char g_getRawDealWarningStringName196f4d0[];  // data at 0x196f4d0

class BarterMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x901060

    // Functions that the movie calls through the processor.
    static void Function9013c0(const FxDelegateArgs& a_params);  // callee at 0x9013c0
    static void OnQuantitySliderOpen(const FxDelegateArgs& a_params);  // callee at 0x901c20
};

// Functions that the movie calls through the processor.
void Function901360(const FxDelegateArgs& a_params);  // callee at 0x901360
void Function9014b0(const FxDelegateArgs& a_params);  // callee at 0x9014b0
void Function9014e0(const FxDelegateArgs& a_params);  // callee at 0x9014e0
void Function901840(const FxDelegateArgs& a_params);  // callee at 0x901840
void Function901a30(const FxDelegateArgs& a_params);  // callee at 0x901a30
