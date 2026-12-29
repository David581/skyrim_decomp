// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the Fallout 4 sibling, for two names; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle: from the included bsaudio/BSSoundHandle_cc96a0.h, labelled there
// IUIMessageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu, IMenu: EXE_RTTI
// IMenu (and its own types), BSFixedString, InterfaceStrings, MemoryContextScope: from the included shared headers skyrim/interface/IMenu.h, skyrim/interface/InterfaceStrings_660a60.h and bscore/MemoryContextScope.h, labelled there
// UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UI_MESSAGE_TYPE, kUpdate, kShow, kHide, kUserEvent, BSUIMessageData, BSUIMessageData::fixedStr, UIMessageQueue, UIMessageQueue::AddMessage, UserEvents, UserEvents::cancel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu::pickAngle, LockpickingMenu::lockAngle, LockpickingMenu::lockController, LockpickingMenu::lockIntro: CRASHLOGGER_PDB(59818@2026.10.24)
// LockpickingMenu::RotateLock, LockpickingMenu::RotateLockpickModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit skyrim/interface/LockpickingMenu.h declares them
// LockpickingMenu::Function94dde0, LockpickingMenu::Function94e440, LockpickingMenu::Function94eb10, LockpickingMenu::Function94f000, LockpickingMenu::Function94f0c0, LockpickingMenu::Function94f2e0, LockpickingMenu::Function94f380: GUESS(low); placeholders
// LockpickingMenu::tensionSound, Function_cee410, Main, NiControllerManager, NiControllerSequence: GUESS(low)
// BSSoundHandle::Stop, Main::threadID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu::unk11C, LockpickingMenu::unk11E, LockpickingMenu::unk120, LockpickingMenu::unk122, a_manager, a_sequence, a_id, a_value: GUESS(low)
// a_message: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_main3230530, g_messageQueue21a05c0, g_userEvents32048d0, g_unk3257ff8, g_lockTurnSpeed20bafc8, g_openDelaySeconds20bb0a0, g_frameTime327560c, g_rumbleId20baf58, g_rumbleId20baf5c, kLockReturnScale, kMillisecondsPerSecond: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSSoundHandle_cc96a0.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryContextScope.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3,
    kUserEvent = 7
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint8_t unk08[0x8];  // 08
};

class BSUIMessageData : public IUIMessageData
{
public:
    std::uint8_t  unk10[0x8];  // 10
    BSFixedString fixedStr;    // 18
};
static_assert(offsetof(BSUIMessageData, fixedStr) == 0x18, "BSUIMessageData::fixedStr offset");

class UIMessage
{
public:
    BSFixedString   menu;  // 00
    UI_MESSAGE_TYPE type;  // 08
    IUIMessageData* data;  // 10
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

class UserEvents
{
public:
    std::uint8_t  unk00[0x130];  // 000
    BSFixedString cancel;        // 130
};
static_assert(offsetof(UserEvents, cancel) == 0x130, "UserEvents::cancel offset");

class Main
{
public:
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t threadID;     // 28
};

class NiControllerManager;
class NiControllerSequence;

void Function_cee410(std::uint32_t a_id, float a_value);  // callee at 0xcee410

extern Main*             g_main3230530;              // rva: 0x3230530
extern UIMessageQueue*   g_messageQueue21a05c0;      // rva: 0x21a05c0
extern UserEvents*       g_userEvents32048d0;        // rva: 0x32048d0
extern std::uint64_t     g_unk3257ff8;               // rva: 0x3257ff8
extern float             g_lockTurnSpeed20bafc8;     // rva: 0x20bafc8
extern float             g_frameTime327560c;         // rva: 0x327560c
extern float             g_openDelaySeconds20bb0a0;  // rva: 0x20bb0a0
extern std::uint32_t     g_rumbleId20baf58;          // rva: 0x20baf58
extern std::uint32_t     g_rumbleId20baf5c;          // rva: 0x20baf5c

constexpr float kLockReturnScale = -2.0f;
constexpr float kMillisecondsPerSecond = 1000.0f;

class LockpickingMenu : public IMenu
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override;  // compared: 0x94d350

    void Function94dde0();  // callee at 0x94dde0
    void Function94e440();  // callee at 0x94e440
    void Function94eb10();  // callee at 0x94eb10
    void Function94f000();  // callee at 0x94f000
    void Function94f0c0();  // callee at 0x94f0c0
    void Function94f2e0(NiControllerManager* a_manager, NiControllerSequence* a_sequence);  // callee at 0x94f2e0
    void Function94f380();  // callee at 0x94f380
    void RotateLockpickModel(float a_angle);  // callee at 0x94fd40
    void RotateLock(float a_angleDelta);      // callee at 0x94ffd0

    std::uint8_t          unk30[0x58];     // 030
    NiControllerManager*  lockController;  // 088
    NiControllerSequence* lockIntro;       // 090
    std::uint8_t          unk98[0x44];     // 098
    float                 pickAngle;       // 0DC
    float                 lockAngle;       // 0E0
    std::uint8_t          unkE4[0x1C];     // 0E4
    BSSoundHandle         tensionSound;    // 100
    std::uint8_t          unk10C[0x10];    // 10C
    bool                  unk11C;          // 11C
    std::uint8_t          unk11D;          // 11D
    bool                  unk11E;         // 11E
    std::uint8_t          unk11F;          // 11F
    bool                  unk120;          // 120
    std::uint8_t          unk121;          // 121
    bool                  unk122;          // 122
};
static_assert(offsetof(LockpickingMenu, lockController) == 0x88, "LockpickingMenu::lockController offset");
static_assert(offsetof(LockpickingMenu, pickAngle) == 0xDC, "LockpickingMenu::pickAngle offset");
static_assert(offsetof(LockpickingMenu, tensionSound) == 0x100, "LockpickingMenu::tensionSound offset");
static_assert(offsetof(LockpickingMenu, unk122) == 0x122, "LockpickingMenu::unk122 offset");
