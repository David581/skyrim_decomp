// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sky, Sky::currentWeather, Sky::lastWeather, Sky::currentWeatherPct, TESWeather, TESForm, BGSVolumetricLighting, BSVolumetricLightingRenderData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWeather::volumetricLighting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::Function415b80, BSVolumetricLightingRenderData::AddWeighted, SettingsAt, PublishVolumetricLighting, unk00..unk2C, gap00, gap08, gap54, gap1BC, gap8C8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSVolumetricLightingRenderData
{
    // callee at 0x15308a0, not compared here; fills in the default settings
    BSVolumetricLightingRenderData();
    // callee at 0x1530a20, not compared here; adds the given settings scaled by the share
    void AddWeighted(const BSVolumetricLightingRenderData& source, float share);

    float unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
};
static_assert(sizeof(BSVolumetricLightingRenderData) == 0x30, "twelve settings words");

// callee at 0x14ebf80, not compared here
void PublishVolumetricLighting(const BSVolumetricLightingRenderData& settings);

class TESForm
{
public:
    void* gap00[0x4];
};
static_assert(sizeof(TESForm) == 0x20, "the form header is 20 bytes");

class BGSVolumetricLighting : public TESForm, public BSVolumetricLightingRenderData
{};

class TESWeather
{
public:
    std::uint8_t gap00[0x8A8];
    // 8A8
    BGSVolumetricLighting* volumetricLighting[0x4];
    std::uint8_t gap8C8[0x8];
};

// The settings a weather keeps for one time of day, or the fallback when it has none.
inline const BSVolumetricLightingRenderData& SettingsAt(const TESWeather* weather, std::uint32_t time,
    const BSVolumetricLightingRenderData& fallback)
{
    if (weather) {
        if (const BSVolumetricLightingRenderData* settings = weather->volumetricLighting[time]) {
            return *settings;
        }
    }
    return fallback;
}

class Sky
{
public:
    // Blends the volumetric lighting of two times of day over the current and the previous weather.
    void Function415b80(std::uint32_t startTime, std::uint32_t endTime, bool blendEnd, float startShare);  // compared: 0x415b80

    void* gap08[0x9];
    // 048
    TESWeather* currentWeather;
    // 050
    TESWeather* lastWeather;
    std::uint8_t gap54[0x1B8 - 0x58];
    // 1B8
    float currentWeatherPct;
};
static_assert(offsetof(Sky, currentWeather) == 0x48, "current weather sits at 48");
static_assert(offsetof(Sky, currentWeatherPct) == 0x1B8, "weather share sits at 1B8");
