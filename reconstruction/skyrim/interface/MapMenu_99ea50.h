// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; run-time type information; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu: EXE_RTTI STANDIN; partial view
// MapMenu::RefreshPickTarget, pickState: GUESS(low); as in the merged skyrim/interface/MapMenu_99d780.h
// cameraPickOrigin, cameraPickDirection, PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceStrings, InterfaceStrings::GetSingleton, InterfaceStrings::uiMenuCancel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, eight bytes further here than in that header, as in the merged skyrim/interface/InterfaceStrings_660a60.h
// MapMenu::worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of its runtime data there
// NiPick, PickType, TESWorldSpace: from skyrim_shared/world/TESWorldSpace_9976d0.h; TESObjectREFR, ObjectRefHandle, ObjectRefHandlePtr, NiPoint3, NiAVObject, NiPointer, PlayerCharacter, SetMarker74cc30, g_player3230778: from the headers it includes; labelled there
// g_object3203538, g_zeroPoint331c458, g_interfaceStrings21a05c8: GUESS(low); names merged units give these globals
// MarkerList, MapMarker99ea50, data, capacity, size, UpdateCustomMarker, FocusMarker, QUIMenuCancel, g_position3258c20, markers00060, markers30470, a_name, a_markers, a_marker, marker, land, pick, position, unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESWorldSpace_9976d0.h"

void PlaySound(const char* a_name);  // callee at 0x9920a0

struct MapMarker99ea50;

// The marks on a map: an array of the engine, whose marks are not known here.
struct MarkerList
{
    MapMarker99ea50* data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    std::uint32_t    size;      // 10
    std::uint32_t    unk14;     // 14
};
static_assert(sizeof(MarkerList) == 0x18, "MarkerList size");

// Brings the mark that the player has set up to date in a list and gives back its reference, or an empty handle when the
// list has none.
ObjectRefHandle UpdateCustomMarker(MarkerList& a_markers);  // callee at 0x999c60

class InterfaceStrings;
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8

// The texts of the menus. Partial view.
class InterfaceStrings
{
public:
    static InterfaceStrings* GetSingleton() { return g_interfaceStrings21a05c8; }

    const char* QUIMenuCancel() const { return uiMenuCancel.value; }

    std::uint8_t  unk000[0x200];  // 000
    BSFixedString uiMenuCancel;   // 200
};
static_assert(offsetof(InterfaceStrings, uiMenuCancel) == 0x200, "InterfaceStrings::uiMenuCancel offset");

extern NiPointer<NiNode>     g_object3203538;     // data at 0x3203538, the parent of the distant land
extern const NiPoint3        g_zeroPoint331c458;  // data at 0x331c458
extern NiPoint3              g_position3258c20;   // data at 0x3258c20

// Remembers the place of a mark, or the origin when it is gone.
inline void FocusMarker(const ObjectRefHandle& a_marker)
{
    const ObjectRefHandlePtr marker(a_marker);
    g_position3258c20 = marker ? marker->data.location : g_zeroPoint331c458;
}

class MapMenu
{
public:
    void RefreshPickTarget();  // compared: 0x99ea50

    std::uint8_t   unk00000[0x60];        // 00000
    MarkerList     markers00060;          // 00060
    std::uint8_t   unk00078[0x303F8];     // 00078
    MarkerList     markers30470;          // 30470
    std::uint8_t   unk30488[0xB0];        // 30488
    TESWorldSpace* worldSpace;            // 30538
    std::uint8_t   unk30540[0x1C];        // 30540
    NiPoint3       cameraPickOrigin;      // 3055C
    NiPoint3       cameraPickDirection;   // 30568
    std::uint8_t   unk30574[0xC];         // 30574
    std::uint32_t  pickState;             // 30580, the calls that are still to come before the pick counts
};
static_assert(offsetof(MapMenu, markers30470) == 0x30470, "MapMenu::markers30470 offset");
static_assert(offsetof(MapMenu, worldSpace) == 0x30538, "MapMenu::worldSpace offset");
static_assert(offsetof(MapMenu, pickState) == 0x30580, "MapMenu::pickState offset");
