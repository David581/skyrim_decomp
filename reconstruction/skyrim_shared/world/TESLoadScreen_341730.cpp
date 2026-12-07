// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x341730 TESLoadScreen::Owner341730::Owner341730
// Adapted bodies: none
#include "TESLoadScreen_341730.h"

TESLoadScreen::Owner341730::Owner341730()
    : unk00(nullptr),
      scale(1.0f),
      offsetX(g_defaultTranslation331c458.x),
      offsetY(g_defaultTranslation331c458.y),
      offsetZ(g_defaultTranslation331c458.z)
{
    unk0E = 0;
    unk0C = 0;
    tint = 0xB4FF4C;
}
