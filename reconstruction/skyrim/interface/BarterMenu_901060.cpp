// Source exposure: mixed (the pinned image listing, its strings and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged ContainerMenu::Accept (0x910e90, skyrim/interface/ContainerMenu_910e90.cpp); CommonLibSSE-NG names the class and Accept.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x901060 BarterMenu::Accept
// CI hash: 0x901060 ?Accept@BarterMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows ContainerMenu::Accept.
#include "BarterMenu_901060.h"

// Registers the functions the movie of this menu calls.
void BarterMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_updateItem3DName196f488, Function901360);
    a_processor->Process(g_requestItemCardInfoName196f498, Function9013c0);
    a_processor->Process(g_closeMenuName196f4b0, Function9014b0);
    a_processor->Process(g_itemSelectName196f4c0, Function9014e0);
    a_processor->Process(g_getRawDealWarningStringName196f4d0, Function901840);
    a_processor->Process(g_startMouseRotationName196f4e8, Obj905d10::Function905d10);
    a_processor->Process(g_stopMouseRotationName196f500, Function905d20);
    a_processor->Process(g_zoomItemModelName196f518, Function901a30);
    a_processor->Process(g_quantitySliderOpenName196f528, OnQuantitySliderOpen);
}
