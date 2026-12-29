// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name; sibling sources in included headers).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, MapInputHandler, MapMoveHandler, MapLookHandler, MapZoomHandler, IMapCameraCallbacks: EXE_RTTI; MapMenu is a partial view, most members after the three input handlers are unnamed ranges
// RUNTIME_DATA::moveHandler, RUNTIME_DATA::lookHandler, RUNTIME_DATA::zoomHandler, MapLookHandler::unk18, MenuOpenCloseEvent, IMapCameraCallbacks::Unk_00, IMapCameraCallbacks::Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMenu::camera, MapCamera::unk60, MapMenu::controlsReady, MapMenu::sub_1408E4360, MapMenu::sub_1408E7530: CRASHLOGGER_PDB(59818@2026.10.24)
// MapCamera, MapCamera::unk64, MapCamera::unk68: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members of the merged skyrim/interface/MapMenu_99ec70.h
// localMapShown, MapCamera::unk00, MapCamera::unk28, MapCamera::unk30, MapCamera::Function996a00, MapCamera::Function996a20, MapMenu::Function99dac0, MapMenu::Function99e640, a_showLocalMap, unk58, unk3045D, unk30530, unk30585, unk30586: GUESS(low); localMapShown as in the merged skyrim/interface/MapMenu_99ec70.h
// a_enable, a_handlerMask, kHandlerCount, handlers, handler, context, unk10, unk19: GUESS(low)
// IMenu, kUsesCursor: from skyrim/interface/IMenu_99bbf0.h; MenuControls, MenuEventHandler, kMenuMemoryContext: from skyrim/interface/MenuControls_99bbf0.h; InterfaceStrings, UIMessageQueue, UI_MESSAGE_TYPE: from skyrim/interface/UIMessageQueue.h; BSTSmartPointer: from bscore/BSTSmartPointer_8f9eb0.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "declarations/BSTEventSink.h"
#include "skyrim/interface/IMenu_99bbf0.h"
#include "skyrim/interface/MenuControls_99bbf0.h"
#include "skyrim/interface/UIMessageQueue.h"

class MenuOpenCloseEvent;

class MapInputHandler : public MenuEventHandler
{
public:
    void* unk10;  // 10
};
static_assert(sizeof(MapInputHandler) == 0x18, "MapInputHandler size");

class MapMoveHandler : public MapInputHandler
{
};

class MapLookHandler : public MapInputHandler
{
public:
    bool         unk18;       // 18
    std::uint8_t unk19[0x7];  // 19
};
static_assert(sizeof(MapLookHandler) == 0x20, "MapLookHandler size");

class MapZoomHandler : public MapInputHandler
{
};

// None of its virtual functions is called here.
struct IMapCameraCallbacks
{
public:
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 01
    virtual ~IMapCameraCallbacks();  // 02
};
static_assert(sizeof(IMapCameraCallbacks) == 0x8, "IMapCameraCallbacks size");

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

class MapMenu :
    public IMenu,                             // 00
    public BSTEventSink<MenuOpenCloseEvent>,  // 30
    public IMapCameraCallbacks                // 38
{
public:
    void sub_1408E4360(bool a_enable, std::uint32_t a_handlerMask);  // compared: 0x99bbf0
    void Function99dac0();                                           // callee at 0x99dac0
    void Function99e640(bool a_showLocalMap);                        // callee at 0x99e640
    void sub_1408E7530();                                           // compared: 0x99ee30

    BSTSmartPointer<MapMoveHandler> moveHandler;  // 40
    BSTSmartPointer<MapLookHandler> lookHandler;  // 48
    BSTSmartPointer<MapZoomHandler> zoomHandler;  // 50
    std::uint8_t                    unk58[0x30404];         // 58
    bool                            localMapShown;          // 3045C
    std::uint8_t                    unk3045D[0x43];         // 3045D
    MapCamera                       camera;                 // 304A0
    std::uint8_t                    unk30530[0x55];         // 30530
    bool                            unk30585;               // 30585
    std::uint8_t                    unk30586[0x06];         // 30586
    bool                            controlsReady;          // 3058C
};
static_assert(offsetof(MapMenu, zoomHandler) == 0x50, "MapMenu::zoomHandler offset");
static_assert(offsetof(MapMenu, localMapShown) == 0x3045C, "MapMenu::localMapShown offset");
static_assert(offsetof(MapMenu, camera) == 0x304A0, "MapMenu::camera offset");
static_assert(offsetof(MapMenu, unk30585) == 0x30585, "MapMenu::unk30585 offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "MapMenu::controlsReady offset");
