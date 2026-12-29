// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FastTravelConfirmCallback, FadeThenFastTravelCallback, IFadeDoneCallback, IMessageBoxCallback, BSIntrusiveRefCounted: EXE_RTTI; the image keeps the first two in an unnamed namespace
// FastTravelConfirmCallback::Run, FastTravelConfirmCallback::mapMenu, FastTravelConfirmCallback::cursorPosX, FastTravelConfirmCallback::cursorPosY, IMessageBoxCallback::Message, IMessageBoxCallback::unk0C, a_msg: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the positions are whole numbers there and floats here, as the merged MapMenu_99d780.h takes them
// IMessageBoxCallback::Message::kUnk1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMessageBoxCallback::Message::kUnk3: GUESS(low)
// BSIntrusiveRefCounted::refCount: GUESS(low)
// MapMenu, menu, eventSink, cameraCallbacks, moveHandler, lookHandler, zoomHandler, localMapMenu, cameraRootRef, playerMarkerPosition, mapMarkers, markerData, camera, unk30530, worldSpace, mapMovie, selectedMarker, cameraPickOrigin, cameraPickDirection, unk30574, unk30580, unk30588, controlsReady, unk3058D, unk30590: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the recorded layout, declared again for the handle of the marker and the functions called here
// RUNTIME_DATA::mapMarker, kUnderwater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first from the run-time data of the menu, the other from the flags of an actor
// unk3058E, unk3058F: GUESS(low)
// MapMenu::sub_1408E4360, MenuManager, MenuManager::IsMenuOpen, PlaySound, PlayerCharacter::InSameWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMenu::PickAtCursor: GUESS(low); as in the merged MapMenu_99d780.h
// PlayerCharacter: EXE_RTTI STANDIN; no members beyond its base: partial view
// PlayerCharacter::ClearUnderwater, PlayerCharacter::IsInWorldOfMarker, a_menu, marker: GUESS(low)
// BGSWaterAudio, g_waterAudio3203fe0: GUESS(low); as in the merged TESWaterSystem_5297d0.h
// BGSWaterAudio::Function524080, a_underwater: GUESS(low); as in the merged TESWaterSystem_52d3a0.h
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle::handle: GUESS(low)
// IFadeDoneCallback::Slot01, FadeThenFastTravelCallback::markerHandle, a_marker, a_menuName, a_handle, a_show, a_parts: GUESS(low)
// Function9350b0, a_text, Function98ddd0, a_duration, a_callback, a_delay, g_fadeDuration20bc530, g_emptyText1b58020, g_menuManager219e5c0, g_interfaceStrings21a05c8, g_player3230778, kUiContext, kAllParts: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "generated/crashlogger_pdb/types/BSSoundHandle.h"
#include "generated/crashlogger_pdb/types/BSTArray_RE__GFxValue_2c1e4183.h"
#include "generated/crashlogger_pdb/types/BSTArray_RE__MapMenuMarker_591ae6e2.h"
#include "generated/crashlogger_pdb/types/BSTEventSink_RE__MenuOpenCloseEvent_dbada304.h"
#include "generated/crashlogger_pdb/types/BSTSmartPointer_RE__MapLookHandler_74421607.h"
#include "generated/crashlogger_pdb/types/BSTSmartPointer_RE__MapMoveHandler_70c311d6.h"
#include "generated/crashlogger_pdb/types/BSTSmartPointer_RE__MapZoomHandler_aa589f37.h"
#include "generated/crashlogger_pdb/types/Character_e6f5fd0a.h"
#include "generated/crashlogger_pdb/types/GFxValue.h"
#include "generated/crashlogger_pdb/types/IMapCameraCallbacks.h"
#include "generated/crashlogger_pdb/types/IMenu_09c1ffe2.h"
#include "generated/crashlogger_pdb/types/LocalMapMenu.h"
#include "generated/crashlogger_pdb/types/MapCamera.h"
#include "generated/crashlogger_pdb/types/NiPoint3.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"

struct TESWorldSpace;

struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

// Told when a fade of the screen is over.
class IFadeDoneCallback : public BSIntrusiveRefCounted
{
public:
    virtual ~IFadeDoneCallback() {}  // 00
    virtual void Slot01() = 0;       // 01

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }
};

// Travels to a map marker once the screen has gone dark.
class FadeThenFastTravelCallback : public IFadeDoneCallback
{
public:
    explicit FadeThenFastTravelCallback(const ObjectRefHandle& a_marker) : markerHandle(a_marker) {}
    void Slot01() override;  // 01, callee at 0x99fac0

    ObjectRefHandle markerHandle;  // 10
};
static_assert(offsetof(FadeThenFastTravelCallback, markerHandle) == 0x10, "FadeThenFastTravelCallback::markerHandle offset");
static_assert(sizeof(FadeThenFastTravelCallback) == 0x18, "FadeThenFastTravelCallback size");

class MapMenu
{
public:
    void sub_1408E4360(bool a_show, std::uint32_t a_parts);  // callee at 0x99bbf0
    void PickAtCursor(float a_cursorX, float a_cursorY);     // callee at 0x99d780

    IMenu_09c1ffe2                                     menu;                  // 00000
    BSTEventSink_RE__MenuOpenCloseEvent_dbada304       eventSink;             // 00030
    IMapCameraCallbacks                                cameraCallbacks;       // 00038
    BSTSmartPointer_RE__MapMoveHandler_70c311d6        moveHandler;           // 00040
    BSTSmartPointer_RE__MapLookHandler_74421607        lookHandler;           // 00048
    BSTSmartPointer_RE__MapZoomHandler_aa589f37        zoomHandler;           // 00050
    ObjectRefHandle                                    mapMarker;             // 00058
    LocalMapMenu                                       localMapMenu;          // 00060
    std::uint32_t                                      cameraRootRef;         // 30460
    NiPoint3                                           playerMarkerPosition;  // 30464
    BSTArray_RE__MapMenuMarker_591ae6e2                mapMarkers;            // 30470
    BSTArray_RE__GFxValue_2c1e4183                     markerData;            // 30488
    MapCamera                                          camera;                // 304A0
    std::uint64_t                                      unk30530;              // 30530
    TESWorldSpace*                                     worldSpace;            // 30538
    GFxValue                                           mapMovie;              // 30540
    std::int32_t                                       selectedMarker;        // 30558
    NiPoint3                                           cameraPickOrigin;      // 3055C
    NiPoint3                                           cameraPickDirection;   // 30568
    BSSoundHandle                                      unk30574;              // 30574
    std::uint64_t                                      unk30580;              // 30580
    std::uint32_t                                      unk30588;              // 30588
    bool                                               controlsReady;         // 3058C
    bool                                               unk3058D;              // 3058D
    bool                                               unk3058E;              // 3058E
    bool                                               unk3058F;              // 3058F
    std::uint64_t                                      unk30590;              // 30590
};
static_assert(offsetof(MapMenu, mapMarker) == 0x58, "MapMenu::mapMarker offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "MapMenu::controlsReady offset");
static_assert(offsetof(MapMenu, unk3058E) == 0x3058E, "MapMenu::unk3058E offset");
static_assert(sizeof(MapMenu) == 0x30598, "MapMenu size");

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

class PlayerCharacter : public Character_e6f5fd0a
{
public:
    static constexpr std::uint32_t kUnderwater = 1u << 31;

    bool InSameWorldSpace(const ObjectRefHandle& a_handle);  // callee at 0x75d7a0

    // Whether the player is in the world of the marker that the map menu has chosen.
    bool IsInWorldOfMarker(const MapMenu* a_menu)
    {
        const ObjectRefHandle marker = a_menu->mapMarker;
        return InSameWorldSpace(marker);
    }

    // Forgets that the player was under water.
    void ClearUnderwater()
    {
        _base.boolFlags = static_cast<decltype(_base.boolFlags)>(static_cast<std::uint32_t>(_base.boolFlags) & ~kUnderwater);
    }
};

class BGSWaterAudio
{
public:
    void Function524080(bool a_underwater);  // callee at 0x524080
};

void PlaySound(const char* a_name);                                                     // callee at 0x9920a0
void Function9350b0(bool a_show, const char* a_text);                                   // callee at 0x9350b0; a guess: shows or hides a text of the loading screen
void Function98ddd0(float a_duration, IFadeDoneCallback* a_callback, float a_delay);  // callee at 0x98ddd0; a guess: fades the screen, then runs the callback

extern MenuManager*      g_menuManager219e5c0;       // data at 0x219e5c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern PlayerCharacter*  g_player3230778;            // data at 0x3230778
extern BGSWaterAudio*    g_waterAudio3203fe0;        // data at 0x3203fe0
extern float             g_fadeDuration20bc530;      // data at 0x20bc530
extern const char        g_emptyText1b58020[];       // rva: 0x1b58020

constexpr std::uint32_t kUiContext = 0x46;  // the allocation context the menu code runs in
constexpr std::uint32_t kAllParts = 7;      // every part of the map menu's controls

class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint8_t
    {
        kUnk1 = 1,
        kUnk3 = 3
    };

    virtual ~IMessageBoxCallback() {}      // 00
    virtual void Run(Message a_msg) = 0;  // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// Hears what the player answered when asked whether to travel to a marker.
class FastTravelConfirmCallback : public IMessageBoxCallback
{
public:
    void Run(Message a_msg) override;  // 01, compared: 0x99f5b0

    MapMenu* mapMenu;     // 10
    float    cursorPosX;  // 18
    float    cursorPosY;  // 1C
};
static_assert(offsetof(FastTravelConfirmCallback, mapMenu) == 0x10, "FastTravelConfirmCallback::mapMenu offset");
static_assert(sizeof(FastTravelConfirmCallback) == 0x20, "FastTravelConfirmCallback size");
