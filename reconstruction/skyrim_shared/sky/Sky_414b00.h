// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// Adapted bodies: none known. The origin check reports NiColor::operator*= (a member by member scale) as similar to the sibling bodies cited below (CC0-1.0); it was written from the pinned image listing and those files were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:42 (NiColor::operator*= resembles this body; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:439 (NiColor::operator*= resembles this body; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, SkyObject, Update, Atmosphere, Clouds, NiNode, NiColor, red, green, blue, moonsRoot, atmosphere, clouds, skyColor, mode, TES, TESObjectCELL, interiorCell, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function414b00, Function412df0, Function413a30, Function411ec0, CurrentInteriorCell, InInterior, ClearColorState3331f40, SetClearColor, RestoreClearColor, PauseState21a05e8, paused, g_pauseState21a05e8, g_tes, g_clearColorState3331f40, g_interiorSkyInterval209e798, g_interiorSkyEnabled31e0dad, interiorSkyTimer, kModeFull, kSkyColor8, kHiddenBit, Slot00 through Slot02, gap00, gap08, unk00, unk18, unk78, unk90, gap174, unk1C0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct NiColor
{
    NiColor& operator*=(float factor)
    {
        red *= factor;
        green *= factor;
        blue *= factor;
        return *this;
    }

    float red;
    float green;
    float blue;
};
static_assert(0xC == sizeof(NiColor), "a colour is three floats");

class NiNode
{
public:
    // Guess: bit 0 of the object flags marks the node hidden, so it is not drawn.
    static constexpr std::uint32_t kHiddenBit = 1;

    std::uint8_t gap00[0xF4];
    // F4
    std::uint32_t flags;
};

class TESObjectCELL;

class TES
{
public:
    static TES* GetSingleton();
    TESObjectCELL* CurrentInteriorCell() const { return interiorCell; }

    std::uint8_t unk00[0xC0];
    // C0
    TESObjectCELL* interiorCell;
};
extern TES* g_tes;
inline TES* TES::GetSingleton() { return g_tes; }

// Whether the player is in an interior cell.
inline bool InInterior()
{
    return TES::GetSingleton() && TES::GetSingleton()->CurrentInteriorCell();
}

// The renderer's clear colour (a data object of the image).
class ClearColorState3331f40
{
public:
    void SetClearColor(float red, float green, float blue, float alpha);
    void RestoreClearColor();
};
extern ClearColorState3331f40 g_clearColorState3331f40;

// An object behind a pointer global whose flag at 0xB8 stops the timer below.
struct PauseState21a05e8
{
    std::uint8_t unk00[0xB8];
    // B8
    bool paused;
};
extern PauseState21a05e8* g_pauseState21a05e8;

// The interval and switch of the timer below (data globals of the image).
extern float g_interiorSkyInterval209e798;
extern bool g_interiorSkyEnabled31e0dad;

class Sky;

class SkyObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Update(Sky* sky, float delta);  // 03
};

class Atmosphere : public SkyObject
{
};

class Clouds : public SkyObject
{
};

class Sky
{
public:
    // The sky mode value set while the colours are refreshed, and the sky colour used for clearing.
    static constexpr std::uint32_t kModeFull = 3;
    static constexpr std::size_t kSkyColor8 = 8;

    void Function414b00(float delta);
    void Function412df0();
    void Function413a30();
    void Function411ec0(float delta);

    std::uint8_t gap08[0x10];
    // 010
    NiNode* moonsRoot;
    std::uint8_t unk18[0x58];
    // 070
    Atmosphere* atmosphere;
    std::uint8_t unk78[0x10];
    // 088
    Clouds* clouds;
    std::uint8_t unk90[0x18];
    // 0A8
    NiColor skyColor[0x11];
    std::uint8_t gap174[0x1BC - 0x174];
    // 1BC
    std::uint32_t mode;
    std::uint8_t unk1C0[0x14];
    // 1D4
    float interiorSkyTimer;
};
static_assert(0x10 == offsetof(Sky, moonsRoot), "moons root at 0x10");
static_assert(0x88 == offsetof(Sky, clouds), "clouds at 0x88");
static_assert(0x1BC == offsetof(Sky, mode), "mode at 0x1BC");
static_assert(0x1D4 == offsetof(Sky, interiorSkyTimer), "timer at 0x1D4");
