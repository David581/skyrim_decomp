// Source exposure: mixed (the pinned image listing, its strings and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/ContainerMenu_910e90.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged ContainerMenu::Accept (0x910e90, skyrim/interface/ContainerMenu_910e90.cpp); CommonLibSSE-NG names the class and Accept.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x952d10 MagicMenu::Accept
// CI hash: 0x952d10 ?Accept@MagicMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows ContainerMenu::Accept.
#include "MagicMenu_952d10.h"

// Registers the functions the movie of this menu calls.
void MagicMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_updateItem3DName196f488, Function953010);
    a_processor->Process(g_requestItemCardInfoName196f498, Function953070);
    a_processor->Process(g_closeMenuName196f4b0, Function9533b0);
    a_processor->Process(g_showTweenMenuName1978260, Function9533e0);
    a_processor->Process(g_closeTweenMenuName1978270, Function953410);
    a_processor->Process(g_itemSelectName196f4c0, OnSetEquipHand);
    a_processor->Process(g_saveIndicesName19782b8, SaveIndices);
    a_processor->Process(g_disabledItemSelectName1971b18, Function953660);
    a_processor->Process(g_showShoutFailName197a850, Function9536f0);
}
