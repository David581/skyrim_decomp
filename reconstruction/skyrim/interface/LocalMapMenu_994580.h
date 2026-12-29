// Source exposure: mixed (community declarations; 2013 map names; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapMenu_994580: STANDIN GUESS(low); stands for the community class LocalMapMenu, whose merged declarations have neither the movie nor the function
// LocalMapMenu_994580::SetLocalMapExtents: SYMBOLS(tesv-2013-map); as in unmapped/support/LocalMapMenu_994510.h, which declares it at this address
// MapMenuMarker, LocalMapMenu_994580::mapMarkers: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalMapMenu_994580::unk00018: GUESS(low); the community class LocalMapMenu has the member
// localMapMenu: GUESS(low); the local map as a member of the map menu
// MapMenu_994580: STANDIN GUESS(low); stands for the community class MapMenu, up to the end of the local map
// FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, FxDelegateArgs::operator[], a_pos, FxDelegateArgs::GetHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView_994580: STANDIN GUESS(low); the community class GFxMovieView with the slots that the merged view leaves out
// GFxMovieView_994580::TranslateToScreen: CRASHLOGGER_PDB(59818@2026.10.24)
// RE::GPointF, GMatrix2D, GMatrix2D::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_identityMatrix20cce50: GUESS(low); as in thirdparty/scaleform/GFxCharacter_d336e0.h
// BSTArray: from bscore/BSTArray_3c39c0.h, labelled there; IMenu, FxDelegateHandler, GFxMovieView, GFxValue, GPtr: from IMenu_945050.h, labelled there
// extentLeft, extentTop, extentRight, extentBottom, movieView, Slot39 to Slot3F, a_params, a_point, a_userMatrix, a_x, a_y, a_other, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/interface/IMenu_945050.h"

struct GPointF
{
    // Makes a point from two numbers of the script, which are doubles.
    GPointF(double a_x, double a_y) : x(static_cast<float>(a_x)), y(static_cast<float>(a_y)) {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(GPointF) == 0x8, "GPointF size");

// A transform of the plane in two rows.
class GMatrix2D
{
public:
    // Copies each coefficient.
    GMatrix2D(const GMatrix2D& a_other)
    {
        data[0][0] = a_other.data[0][0];
        data[0][1] = a_other.data[0][1];
        data[0][2] = a_other.data[0][2];
        data[1][0] = a_other.data[1][0];
        data[1][1] = a_other.data[1][1];
        data[1][2] = a_other.data[1][2];
    }

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

extern const GMatrix2D g_identityMatrix20cce50;  // data at 0x20cce50

// The merged view of the movie ends at slot 38; this one goes on to the call used here.
class GFxMovieView_994580 : public GFxMovieView
{
public:
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual GPointF TranslateToScreen(const GPointF& a_point, GMatrix2D a_userMatrix = g_identityMatrix20cce50);  // 40
};

// The call of one script callback.
class FxDelegateArgs
{
public:
    // One argument of the call.
    const GFxValue& operator[](std::uint32_t a_pos) const { return _args[a_pos]; }

    // The object the callback belongs to.
    FxDelegateHandler* GetHandler() const { return _handler; }

    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "FxDelegateArgs::_handler offset");
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");

class MapMenuMarker;

// The local map inside the map menu.
class LocalMapMenu_994580
{
public:
    static void SetLocalMapExtents(const FxDelegateArgs& a_params);  // compared: 0x994580

    BSTArray<MapMenuMarker>   mapMarkers;         // 00000
    GFxValue                  unk00018;           // 00018
    float                     extentLeft;         // 00030
    float                     extentTop;          // 00034
    float                     extentRight;        // 00038
    float                     extentBottom;       // 0003C
    std::uint8_t              unk00040[0x30360];  // 00040; the culling process of the map picture, not used here
    std::uint8_t              unk303A0[0x48];     // 303A0; the picture and two movie values, not used here
    GPtr<GFxMovieView_994580> movieView;          // 303E8
    std::uint64_t             unk303F0[2];        // 303F0
};
static_assert(offsetof(LocalMapMenu_994580, extentLeft) == 0x30, "LocalMapMenu_994580::extentLeft offset");
static_assert(offsetof(LocalMapMenu_994580, movieView) == 0x303E8, "LocalMapMenu_994580::movieView offset");
static_assert(sizeof(LocalMapMenu_994580) == 0x30400, "LocalMapMenu_994580 size");

// The map menu, as far as the end of its local map.
class MapMenu_994580 : public IMenu
{
public:
    std::uint64_t       unk30[6];      // 00030; two more bases stand here
    LocalMapMenu_994580 localMapMenu;  // 00060
};
static_assert(offsetof(MapMenu_994580, localMapMenu) == 0x60, "MapMenu_994580::localMapMenu offset");
