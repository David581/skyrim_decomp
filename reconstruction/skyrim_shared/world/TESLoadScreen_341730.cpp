// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x341730 TESLoadScreen::TESLoadScreen
// Adapted bodies: none
#include "TESLoadScreen_341730.h"

TESLoadScreen::TESLoadScreen()
    : unk00(nullptr),
      scale(1.0f),
      offsetX(g_defaultOffsetX331c458),
      offsetY(g_defaultOffsetY331c45c),
      offsetZ(g_defaultOffsetZ331c460)
{
    unk0E = 0;
    unk0C = 0;
    tint = 0xB4FF4C;
}
