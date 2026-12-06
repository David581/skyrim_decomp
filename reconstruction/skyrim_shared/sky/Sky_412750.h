// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, SkyObject, Update, Atmosphere, Sun, atmosphere, sun, skyColor, NiColor, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function412750, Function412df0, Function413a30, Slot00 through Slot02, kSkyColor12, g_scaledSkyColor33d3e70, g_skyColorScale1869de8, gap00, unk78, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColor
{
    float red;
    float green;
    float blue;
};
static_assert(0xC == sizeof(NiColor), "a colour is three floats");

class Sky;

class SkyObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    // Advances the object by the frame time.
    virtual void Update(Sky* sky, float delta);  // 03
};

class Atmosphere : public SkyObject
{
};

class Sun : public SkyObject
{
};

// The constant the sky colour below is scaled by (a float in read-only data).
// A copy of the colour with every channel multiplied by factor.
inline NiColor operator*(NiColor color, const float& factor)
{
    color.red *= factor;
    color.green *= factor;
    color.blue *= factor;
    return color;
}

extern const float g_skyColorScale1869de8;
// A scaled copy of one sky colour kept for other systems (a data global of the image).
extern NiColor g_scaledSkyColor33d3e70;

class Sky
{
public:
    // Index of the sky colour that is scaled into the global copy (its role is not established).
    static constexpr std::size_t kSkyColor12 = 12;

    void Function412750(float delta);
    void Function412df0();
    void Function413a30();

    std::uint8_t gap00[0x70];
    // 070
    Atmosphere* atmosphere;
    std::uint8_t unk78[0x8];
    // 080
    Sun* sun;
    std::uint8_t unk88[0x20];
    // 0A8
    NiColor skyColor[0x11];
};
static_assert(0x70 == offsetof(Sky, atmosphere), "atmosphere at 0x70");
static_assert(0xA8 == offsetof(Sky, skyColor), "sky colours at 0xA8");
