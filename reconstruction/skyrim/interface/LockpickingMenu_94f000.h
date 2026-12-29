// Source exposure: mixed (Fallout 4 sibling, a public decompilation; community declarations; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_o2.cpp:170
// LockpickingMenu_94f000: STANDIN EXE_RTTI; the merged LockpickingMenu leaves these members and the bases out
// IMenu, MenuEventHandler, BSTEventSink, MenuOpenCloseEvent: EXE_RTTI
// NiControllerManager, NiControllerSequence, NiMatrix3, NiMatrix3::entry, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu_94f000::lockpickShiv, LockpickingMenu_94f000::lockpick, LockpickingMenu_94f000::pickRotation, LockpickingMenu_94f000::lockRotCenter, LockpickingMenu_94f000::lockController, LockpickingMenu_94f000::lockIntro, LockpickingMenu_94f000::lockRotate, LockpickingMenu_94f000::pickController, LockpickingMenu_94f000::pickIntro: GUESS(low); these are the names of LockpickingMenu in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), given to the view here; the further members are left out
// DEFAULT_OBJECT, kSkeletonKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu_94f000::sub_140898020, GetDefaultObject, PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// LockpickingMenu_94f000::Function94f000, ShowNotification991a30, g_lockpick31df2b0, g_player3230778, kPickEntersSound1979af8, g_outOfLockpicks20ac1a0: GUESS(low)
// PlayerCharacter, TESBoundObject: from the included header, labelled there
// MenuEventHandler::unk08: GUESS(low)
// IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, IMenu::fxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu::unk08, IMenu::unk19, IMenu::unk1A: GUESS(low); not used here, the types are guesses
// FxDelegate, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/PlayerCharacter_2e8630.h"

class MenuOpenCloseEvent;
class NiControllerManager;
class NiControllerSequence;

enum DEFAULT_OBJECT : std::int32_t
{
    kSkeletonKey = 5
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class FxDelegate;

class GFxMovieView;

class IMenu
{
public:
    virtual ~IMenu();

    void* unk08;  // 08
    GFxMovieView* uiMovie;  // 10
    std::int8_t depthPriority;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t menuFlags;  // 1C
    std::uint32_t inputContext;  // 20
    FxDelegate* fxDelegate;  // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();

    std::uint64_t unk08;  // 08
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class LockpickingMenu_94f000 : public IMenu, public MenuEventHandler, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    void Function94f000();  // compared: 0x94f000
    void sub_140898020(NiControllerManager* a_manager, NiControllerSequence* a_sequence);  // callee at 0x94f2e0

    void*                 lockpickShiv;    // 48
    void*                 lockpick;        // 50
    NiMatrix3             pickRotation;    // 58
    NiPoint3              lockRotCenter;   // 7C
    NiControllerManager*  lockController;  // 88
    NiControllerSequence* lockIntro;       // 90
    NiControllerSequence* lockRotate;      // 98
    NiControllerManager*  pickController;  // A0
    NiControllerSequence* pickIntro;       // A8
};
static_assert(offsetof(LockpickingMenu_94f000, pickController) == 0xA0, "LockpickingMenu_94f000::pickController offset");
static_assert(offsetof(LockpickingMenu_94f000, pickIntro) == 0xA8, "LockpickingMenu_94f000::pickIntro offset");

TESBoundObject* GetDefaultObject(std::int32_t a_index);                                              // callee at 0x154440
void            ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
void            PlaySound(const char* a_name);                                                       // callee at 0x9920a0

// The sound a pick makes when it goes into the lock; its name is not reproduced.
extern const char kPickEntersSound1979af8[];

extern PlayerCharacter* g_player3230778;
extern TESBoundObject*  g_lockpick31df2b0;
// The text of the game setting for a player without lockpicks.
extern const char* g_outOfLockpicks20ac1a0;
