// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling decompilation sources through the included headers and by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x909ba0 Console::CreateGlobals
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_0_f4.cpp:21 resembles BSTSingletonSDM::BSTSingletonSDM (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#include "Console_909ba0.h"


// Empties the console's texts, makes the shortcut manager, looks up the modifier keys and makes the state object.
void Console::CreateGlobals()
{
    constexpr std::int32_t kKeyboard = 0;

    Function90ec30(nullptr);
    ConsoleHotkeyManager::Create();
    g_leftShiftKey20ba968 = g_inputDeviceManager3204b30->GetDeviceMappingKey(kKeyboard, BSFixedString(kLeftShiftName1970ae8));
    g_leftCtrlKey20ba96c = g_inputDeviceManager3204b30->GetDeviceMappingKey(kKeyboard, BSFixedString(kLeftCtrlName1970af0));
    g_leftAltKey20ba970 = g_inputDeviceManager3204b30->GetDeviceMappingKey(kKeyboard, BSFixedString(kLeftAltName1970af8));
    g_rightShiftKey20ba974 = g_inputDeviceManager3204b30->GetDeviceMappingKey(kKeyboard, BSFixedString(kRightShiftName1970b00));
    g_rightCtrlKey20ba978 = g_inputDeviceManager3204b30->GetDeviceMappingKey(kKeyboard, BSFixedString(kRightCtrlName1970b08));
    g_rightAltKey20ba97c = g_inputDeviceManager3204b30->GetDeviceMappingKey(kKeyboard, BSFixedString(kRightAltName1970b10));
    gConsoleState = new ConsoleState;
}
