// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name; sibling sources in included headers).
// Code origin: original reconstruction from the pinned image listing; the inlined MapMenu::sub_1408E4360 is the merged one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu_99ee30, unk58, unk3045D, unk30530, unk30585, unk30586: GUESS(low)
// MapMenu_99ee30::camera, MapCamera::unk60, MapMenu_99ee30::controlsReady, MapMenu_99ee30::sub_1408E7530: CRASHLOGGER_PDB(59818@2026.10.24); there members of MapMenu
// MapCamera, MapCamera::unk64, MapCamera::unk68: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members of the merged skyrim/interface/MapMenu_99ec70.h
// localMapShown, MapCamera::unk00, MapCamera::unk28, MapCamera::unk30, MapCamera::Function996a00, MapCamera::Function996a20, Function99dac0, Function99e640, a_showLocalMap: GUESS(low); localMapShown as in the merged skyrim/interface/MapMenu_99ec70.h
// MapMenu, MenuControls, UIMessageQueue, MenuManager: from MapMenu_99bbf0.h and the headers it includes, labelled there
// Setting, Setting::~Setting, Setting::data, Setting::Data, Setting::Data::b, Setting::Data::i, Setting::Data::f, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged MapMenu_99ec70.h
// PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// Function98dd00, Function9a0020, a_invertFlag, a_flagB, a_valB, a_flagC, a_valA, enabled: GUESS(low); as in the merged units of these callees
// g_localMapWasShown3258c10, g_mapFadeTimeSetting20bc370, kAllHandlers, kFadeShare, sound: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MapMenu_99bbf0.h"

// A named value of the settings file.
class Setting
{
public:
    union Data
    {
        bool         b;
        std::int32_t i;
        float        f;
    };

    virtual ~Setting();  // 00

    Data        data;  // 08
    const char* name;  // 10
};

// The camera of the world map.
class MapCamera
{
public:
    bool Function996a00() const;  // callee at 0x996a00
    void Function996a20();        // callee at 0x996a20; guess: starts the move back to the player

    std::uint64_t unk00[5];  // 00
    std::uint64_t unk28;     // 28
    std::uint64_t unk30[6];  // 30
    std::uint32_t unk60;     // 60
    std::uint32_t unk64;     // 64
    std::uint64_t unk68[5];  // 68
};
static_assert(sizeof(MapCamera) == 0x90, "MapCamera size");

// The map menu with the members behind the input handlers that this unit uses. They are declared here because other
// units derive from the MapMenu of the included header.
class MapMenu_99ee30 : public MapMenu
{
public:
    void Function99dac0();                     // callee at 0x99dac0
    void Function99e640(bool a_showLocalMap);  // callee at 0x99e640
    void sub_1408E7530();                      // compared: 0x99ee30

    std::uint8_t unk58[0x30404];  // 58
    bool         localMapShown;   // 3045C
    std::uint8_t unk3045D[0x43];  // 3045D
    MapCamera    camera;          // 304A0
    std::uint8_t unk30530[0x55];  // 30530
    bool         unk30585;        // 30585
    std::uint8_t unk30586[0x06];  // 30586
    bool         controlsReady;   // 3058C
};
static_assert(offsetof(MapMenu_99ee30, localMapShown) == 0x3045C, "MapMenu_99ee30::localMapShown offset");
static_assert(offsetof(MapMenu_99ee30, camera) == 0x304A0, "MapMenu_99ee30::camera offset");
static_assert(offsetof(MapMenu_99ee30, unk30585) == 0x30585, "MapMenu_99ee30::unk30585 offset");
static_assert(offsetof(MapMenu_99ee30, controlsReady) == 0x3058C, "MapMenu_99ee30::controlsReady offset");

void PlaySound(const char* a_name);                                                                // callee at 0x9920a0
void Function98dd00(bool a_invertFlag, bool a_flagB, float a_valB, bool a_flagC, float a_valA);  // callee at 0x98dd00; fades the screen
void Function9a0020(bool enabled);                                                                 // callee at 0x9a0020

extern bool  g_localMapWasShown3258c10;  // data at 0x3258c10; which of the two maps was open last
extern Setting g_mapFadeTimeSetting20bc370;  // data at 0x20bc370; how long the fade takes
