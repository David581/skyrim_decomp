// Source exposure: mixed (the pinned image listing, its strings and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged ContainerMenu::Accept (0x910e90, skyrim/interface/ContainerMenu_910e90.cpp); CommonLibSSE-NG names the class and Accept.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x92f6b0 GiftMenu::Accept
// CI hash: 0x92f6b0 ?Accept@GiftMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows ContainerMenu::Accept.
#include "GiftMenu_92f6b0.h"

// Registers the functions the movie of this menu calls.
void GiftMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_updateItem3DName196f488, Function92f9b0);
    a_processor->Process(g_requestItemCardInfoName196f498, Function92fa10);
    a_processor->Process(g_closeMenuName196f4b0, Function92fb00);
    a_processor->Process(g_itemSelectName196f4c0, Function92fb30);
    a_processor->Process(g_disabledItemSelectName1971b18, Function92fd70);
    a_processor->Process(g_startMouseRotationName196f4e8, Obj905d10::Function905d10);
    a_processor->Process(g_stopMouseRotationName196f500, Function905d20);
    a_processor->Process(g_zoomItemModelName196f518, Function92fd90);
    a_processor->Process(g_quantitySliderOpenName196f528, Function92ff80);
}
