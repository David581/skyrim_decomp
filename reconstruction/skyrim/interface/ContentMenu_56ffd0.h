// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing on the declarations of the included headers; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, BSWin32SystemUtility, Platform31e0138, g_platform31e0138, BSPlatform::BNetResult: from skyrim/interface/LoginMenu_57d2a0.h and what it includes, labelled there
// ContentMenu_56ffd0: EXE_RTTI STANDIN; a view of ContentMenu, whose merged declarations leave out the members used here
// MovieView_56ffd0, MovieView_56ffd0::CreateObject, a_object, a_className, a_args, a_numArgs: STANDIN GUESS(low); after GFxMovieView in CommonLibSSE-NG, with the slots listed by number
// Function5736c0, Function5738d0, Function570330, Function56ffd0, Function576840, Function60f560, Function1252f90, Function573bd0, ClearFlags, ContentList_56ffd0, kState2, kListRoom, callback, movie, content, state, flags, list, unk<offset>, Slot<number>, ticket, byteCount, g_string<address>, a_<name>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "skyrim/interface/LoginMenu_57d2a0.h"

extern const char g_string18eec60[];  // external: 0x18eec60
extern const char g_string18eec78[];  // external: 0x18eec78

// The movie of a menu. The slots before the last are listed by number only, with their parameters left out.
class MovieView_56ffd0
{
public:
    virtual ~MovieView_56ffd0();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07
    virtual void Slot08();        // 08
    virtual void Slot09();        // 09
    virtual void Slot0A();        // 0A
    virtual void Slot0B();        // 0B
    virtual void Slot0C();        // 0C
    // Makes a script object.
    virtual void CreateObject(GFxValue* a_object, const char* a_className = nullptr, const GFxValue* a_args = nullptr, std::uint32_t a_numArgs = 0);  // 0D
};

// Entries that the menu makes room for once; what they hold is not known.
class ContentList_56ffd0
{
public:
    void Function576840(std::uint32_t a_room, GFxValue* a_object);  // callee at 0x576840

    std::uint32_t room;   // 00
    std::uint32_t unk04;  // 04
    void*         unk08;  // 08
};

// The menu that shows downloadable content.
class ContentMenu_56ffd0
{
public:
    virtual ~ContentMenu_56ffd0();  // 00

    void Function56ffd0(std::function<void(BSPlatform::BNetResult)> a_callback);  // compared: 0x56ffd0
    void Function570330(const char* a_text);                                    // callee at 0x570330
    void Function5736c0(bool a_newAccount);                                     // callee at 0x5736c0
    void Function5738d0();                                                      // callee at 0x5738d0

    static void Function573bd0(void* a_menu, BSPlatform::BNetResult a_result);  // body at 0x573bd0; handles the answer to the login

    // Forgets all flags. The image has this body on its own at 0x570290 as well.
    void ClearFlags() { flags = 0; }

    std::function<void(BSPlatform::BNetResult)> callback;       // 008
    MovieView_56ffd0*                           movie;          // 048
    std::uint8_t                                unk050[0x18];   // 050
    GFxValue                                    unk068;         // 068
    std::uint8_t                                unk080[0x18];   // 080
    GFxValue                                    content;        // 098
    std::uint8_t                                unk0B0[0x49];   // 0B0
    bool                                        unk0F9;         // 0F9
    bool                                        unk0FA;         // 0FA
    std::uint8_t                                unk0FB[0x5D];   // 0FB
    std::uint32_t                               state;          // 158
    std::uint32_t                               flags;          // 15C
    ContentList_56ffd0                          list;           // 160
};
static_assert(offsetof(ContentMenu_56ffd0, movie) == 0x48, "ContentMenu_56ffd0::movie offset");
static_assert(offsetof(ContentMenu_56ffd0, content) == 0x98, "ContentMenu_56ffd0::content offset");
static_assert(offsetof(ContentMenu_56ffd0, unk0F9) == 0xF9, "ContentMenu_56ffd0::unk0F9 offset");
static_assert(offsetof(ContentMenu_56ffd0, state) == 0x158, "ContentMenu_56ffd0::state offset");
static_assert(offsetof(ContentMenu_56ffd0, list) == 0x160, "ContentMenu_56ffd0::list offset");

// The state set here; its meaning is not known.
constexpr std::uint32_t kState2 = 2;

// How many entries the list gets room for.
constexpr std::uint32_t kListRoom = 250;

void Function60f560(std::function<void(void*, BSPlatform::BNetResult)> a_callback, void* a_owner);  // callee at 0x60f560; starts the login
bool Function1252f90(const Platform31e0138* a_platform);                                          // callee at 0x1252f90; a member of the platform, whose merged declaration lacks it
