// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu, RaceSexCamera, IMenu, MenuEventHandler, TESCamera, uiMovie, depthPriority, menuFlags, inputContext, fxDelegate, registered, camera, sex, unk<offset>: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// RaceSexList967950, SliderList967950, FullName967950, screenWidth, hasName, refCount, GetFullNameLength, GetFullName, GetText967950, a_setting, g_defaultPlayerName20af258, g_screenWidth33363c4, a_player, a_manager: GUESS(low); the unk members that the library does not have are guesses too
// Function675bc0, Functioncdd6b0, Functioncdd740, Function63bf70: GUESS(low); known by their addresses only
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/actors/TESActorBase_3c2940.h"
#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// The slots of a full name that the included TESFullName leaves out.
class FullName967950 : public TESFullName
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05
};

// The text of a setting.
inline const char* GetText967950(const Setting& a_setting)
{
    return a_setting.data.s;
}

// The base of every menu. The slots after the destructor are left out.
class IMenu
{
public:
    IMenu();           // callee at 0x116ed40
    virtual ~IMenu();  // 00; callee at 0x116ed80

    std::uint64_t unk08;          // 08
    void*         uiMovie;        // 10
    std::int8_t   depthPriority;  // 18
    std::uint8_t  unk19;          // 19
    std::uint16_t unk1A;          // 1A
    std::uint32_t menuFlags;      // 1C
    std::uint32_t inputContext;   // 20
    std::uint32_t unk24;          // 24
    void*         fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// Partial view: only the first virtual slot is listed.
class MenuEventHandler
{
public:
    // Starts unregistered.
    MenuEventHandler() : refCount(0), registered(false), unk0D(0) {}
    virtual ~MenuEventHandler();  // 00; callee at 0x5822f0

    std::uint32_t refCount;    // 08
    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
    std::uint16_t unk0E;       // 0E
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// The slots after the destructor are left out.
class TESCamera
{
public:
    TESCamera();           // callee at 0x558c80
    virtual ~TESCamera();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class RaceSexCamera : public TESCamera
{
public:
    RaceSexCamera() : unk38(nullptr), unk40(0) {}
    ~RaceSexCamera() override;  // 00; callee at 0x972910

    void*         unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera size");

// One of the seven lists; its elements are not known.
class SliderList967950
{
public:
    SliderList967950();   // callee at 0x3eaef0
    ~SliderList967950();  // callee at 0x390cf0

    void*         unk00;  // 00; guess: the elements
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10; guess: how many there are
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(SliderList967950) == 0x18, "SliderList967950 size");

// One of the two lists; its elements are not known.
class RaceSexList967950
{
public:
    RaceSexList967950();   // callee at 0x972570
    ~RaceSexList967950();  // callee at 0x972740

    void*         unk00;  // 00; guess: the elements
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10; guess: how many there are
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(RaceSexList967950) == 0x18, "RaceSexList967950 size");

// The menu in which the player shapes the character.
class RaceSexMenu : public IMenu, public MenuEventHandler
{
public:
    RaceSexMenu();            // compared: 0x967950
    ~RaceSexMenu() override;  // 00

    SliderList967950  unk040[7];    // 040; guess: one list for each page of settings
    RaceSexCamera     camera;       // 0E8
    RaceSexList967950 unk140[2];    // 140; guess: one list for each sex
    BSTArray<void*>   unk170;       // 170
    std::uint64_t     unk188;       // 188
    std::uint32_t     unk190;       // 190
    float             screenWidth;  // 194
    std::int32_t      sex;          // 198
    bool              unk19C;       // 19C
    bool              unk19D;       // 19D
    bool              unk19E;       // 19E
    bool              unk19F;       // 19F
    bool              unk1A0;       // 1A0
    bool              hasName;      // 1A1; guess: the character has a name of its own
    bool              unk1A2;       // 1A2
    bool              unk1A3;       // 1A3
    bool              unk1A4;       // 1A4
    bool              unk1A5;       // 1A5
};
static_assert(offsetof(RaceSexMenu, camera) == 0xE8, "RaceSexMenu::camera offset");
static_assert(offsetof(RaceSexMenu, unk1A5) == 0x1A5, "RaceSexMenu::unk1A5 offset");
static_assert(sizeof(RaceSexMenu) == 0x1A8, "RaceSexMenu size");

std::int32_t Function675bc0(PlayerCharacter* a_player);   // callee at 0x675bc0; guess: the sex of the character
void         Function63bf70();                            // callee at 0x63bf70
void         Functioncdd6b0(MemoryManager* a_manager);    // callee at 0xcdd6b0
void         Functioncdd740(MemoryManager* a_manager);    // callee at 0xcdd740

extern Setting       g_defaultPlayerName20af258;  // data at 0x20af258; guess: the name a new character starts with
extern std::uint32_t g_screenWidth33363c4;        // data at 0x33363c4
