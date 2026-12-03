// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MistMenu: EXE_RTTI
// MistMenu::Function965250, MistPointerPair, MistPointerPair::first, MistPointerPair::second, g_mistPointerPair, g_mistMenuEnabled: GUESS(low)
#pragma once

struct MistPointerPair
{
    void* first;   // 00
    void* second;  // 08
};

extern MistPointerPair g_mistPointerPair;
extern bool            g_mistMenuEnabled;

class MistMenu
{
public:
    static bool Function965250();  // compared: 0x965250
};
