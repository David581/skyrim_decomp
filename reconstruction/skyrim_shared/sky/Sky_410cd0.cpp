// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, 2013 map symbols, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: NiPointer, BSSimpleList, and MemoryManager::Allocate caller follow community/sibling conventions noted in Sky_410cd0.h; reconstructed from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x410cd0 Sky::ctor
// CI hash: 0x410cd0 ??0Sky@@QEAA@XZ
#include "Sky_410cd0.h"

// Builds an empty sky with default colours, no weather and an empty sound list.
Sky::Sky()
    : root(nullptr)
    , moonsRoot(nullptr)
    , auroraRoot(nullptr)
    , auroraModel()
    , currentRoom()
    , previousRoom()
    , skyColor()
    , unk174(0)
    , unk178(0)
    , unk180()
    , directionalAmbientColors()
    , ambientSpecularTint()
    , currentReferenceEffect(nullptr)
    , lastReferenceEffect(nullptr)
    , effectController()
    , storedCloudTextures()
    , storedWorldMapCloudTextures()
    , skyStaticRefData()
{
    atmosphere = nullptr;
    stars = nullptr;
    clouds = nullptr;
    sun = nullptr;
    masser = nullptr;
    secunda = nullptr;
    precip = nullptr;
    extLightingOverride = nullptr;
    currentRoom = kNullHandle;
    previousRoom = kNullHandle;
    lightingTransition = 0.0f;
    lightingTransitionTimer = 0.0f;

    root = nullptr;
    moonsRoot = nullptr;
    auroraRoot = nullptr;

    currentGameHour = 10.0f;
    lastWeatherUpdate = 0.0f;
    mode = Mode::kTotal;

    currentClimate = nullptr;
    overrideWeather = nullptr;
    defaultWeather = nullptr;
    lastWeather = nullptr;
    currentWeather = nullptr;
    region = nullptr;
    currentWeatherImageSpaceMod = nullptr;
    lastWeatherImageSpaceMod = nullptr;
    currentWeatherImageSpaceMod2 = nullptr;
    lastWeatherImageSpaceMod2 = nullptr;

    for (std::uint32_t i = 0; i < 17; ++i) {
        skyColor[i] = g_defaultSkyColor;
    }
    unk180 = g_defaultSkyColor;

    windSpeed = 0.0f;
    windAngle = 1.0f;
    currentWeatherPct = 1.0f;
    lastMoonPhaseUpdate = 0;

    skySoundList = new BSSimpleList<SkySound*>();
    flash = 0.0f;
    flashTime = 0;
    unk1D4 = g_flashConst1D4;
    flags = 0x20;
    auroraInStart = g_auroraInStartDefault;
    auroraIn = g_auroraInDefault;
    auroraOutStart = g_auroraOutStartDefault;
    auroraOut = g_auroraOutDefault;
}
