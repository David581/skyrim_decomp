// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESLoadScreen: EXE_RTTI
// TESLoadScreen::TESLoadScreen: GUESS(low); the owner of this constructor is unknown, so placing it on TESLoadScreen is a guess
// TESLoadScreen::unk00, TESLoadScreen::scale, TESLoadScreen::unk0C, TESLoadScreen::unk0E, TESLoadScreen::tint, TESLoadScreen::offsetX, TESLoadScreen::offsetY, TESLoadScreen::offsetZ, TESLoadScreen::list28, unk16, unk24: GUESS(low)
// LoadScreenList28, LoadScreenList28::LoadScreenList28, g_defaultOffsetX331c458, g_defaultOffsetY331c45c, g_defaultOffsetZ331c460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_defaultOffsetX331c458;
extern float g_defaultOffsetY331c45c;
extern float g_defaultOffsetZ331c460;

class LoadScreenList28
{
public:
    LoadScreenList28();

    std::uint8_t unk00[0x8];
};

#pragma pack(push, 1)
class TESLoadScreen
{
public:
    TESLoadScreen();

    void*            unk00;
    float            scale;
    std::uint16_t    unk0C;
    std::uint32_t    unk0E;
    std::uint32_t    tint;
    std::uint16_t    unk16;
    float            offsetX;
    float            offsetY;
    float            offsetZ;
    std::uint32_t    unk24;
    LoadScreenList28 list28;
};
#pragma pack(pop)
static_assert(offsetof(TESLoadScreen, tint) == 0x12, "tint offset");
static_assert(offsetof(TESLoadScreen, offsetX) == 0x18, "offset field position");
static_assert(offsetof(TESLoadScreen, list28) == 0x28, "member position");
