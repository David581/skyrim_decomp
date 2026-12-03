// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x965250 MistMenu::Function965250
// Adapted bodies: none
#include "MistMenu_965250.h"

bool MistMenu::Function965250()
{
    return g_mistPointerPair.second != g_mistPointerPair.first && g_mistMenuEnabled;
}
