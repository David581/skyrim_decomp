// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLoadScreen: EXE_RTTI
// TESLoadScreen::Owner341730, Owner341730::Owner341730: GUESS(low); the owner of this constructor is unknown, so it sits on a placeholder class
// Owner341730::unk00, Owner341730::scale, Owner341730::unk0C, Owner341730::unk0E, Owner341730::tint, Owner341730::offsetX, Owner341730::offsetY, Owner341730::offsetZ, Owner341730::list28, unk16, unk24: GUESS(low)
// LoadScreenList28, LoadScreenList28::LoadScreenList28, g_defaultTranslation331c458: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

extern NiPoint3 g_defaultTranslation331c458;

class LoadScreenList28
{
public:
    LoadScreenList28();

    std::uint8_t unk00[0x8];
};

// Holder named after the unit's file only; the compared constructor's real owner is unknown.
class TESLoadScreen
{
public:
    // Placeholder for the unknown owner of the compared constructor.
#pragma pack(push, 1)
    class Owner341730
    {
    public:
        Owner341730();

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
};
static_assert(offsetof(TESLoadScreen::Owner341730, tint) == 0x12, "tint offset");
static_assert(offsetof(TESLoadScreen::Owner341730, offsetX) == 0x18, "offset field position");
static_assert(offsetof(TESLoadScreen::Owner341730, list28) == 0x28, "member position");
