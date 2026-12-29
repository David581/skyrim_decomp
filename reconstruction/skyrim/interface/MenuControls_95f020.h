// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; the sources the included headers name, among them sibling game code).
// Code origin: original reconstruction from the pinned image listing; the message, queue and repeat-clearing helpers follow merged units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProcessInputEventByType, FlushQueuedRegistrations and ClearDirectionRepeat follow the merged units skyrim/interface/MenuControls_95fb80.cpp, MenuControls_9608c0.cpp and unmapped/support/FreeFunction_95fb40.cpp
// MenuControls, MenuEventHandler, QueuedReg, ControlMap, BSInputDeviceManager, MenuCursor, MouseMessageSource3210e30, InterfaceStrings, MenuManager, BSTArray, InputEvent, ButtonEvent, CharEvent, SendUIMessage, SendUIMessageString: from the included headers, labelled there
// DirectionHandler: EXE_RTTI; partial view
// UserEvents, forward, back, strafeLeft, strafeRight, move, look, activate, leftAttack, rightAttack, dualAttack, forceRelease, pause, readyWeapon, togglePOV, jump, journal, sprint, sneak, shout, kinectShout, grab, run, toggleRun, autoMove, quicksave, quickload, newSave, inventory, stats, map, screenshot, multiScreenshot, console, cameraPath, tweenMenu, takeAll, accept, cancel, up, down, left, right, pageUp, pageDown, pick, pickNext, pickPrevious, cursor, kinect, sprintStart, sprintStop, sneakStart, sneakStop, blockStart, blockStop, blockBash, attackStart, attackPowerStart, reverseDirection, unequip, zoomIn, zoomOut, rotateItem, leftStick, prevPage, nextPage, prevSubPage, nextSubPage, leftEquip, rightEquip, toggleFavorite, favorites, hotkey1, hotkey2, hotkey3, hotkey4, hotkey5, hotkey6, hotkey7, hotkey8, quickInventory, quickMagic, quickStats, quickMap, toggleCursor, wait, click, KinectEvent, heard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// EmptyString17eed0: GUESS(low); as in the merged units for these addresses
// unk10, unk29, unk2A, unk000, begin, end, a_array: GUESS(low)
// g_userEvents32048d0, g_menuEvent32583b8, g_menuEventHandled32583c0, g_flag95fb40: GUESS(low)
// kEventType6, kMouseDevice, kGamepadDevice, kUserEventMessage, kMousePressMessage, kMouseReleaseMessage: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f7840.cpp:60 resembles begin (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f7840.cpp:66 resembles end (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// a_menuName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/MenuControls_95fb80.h"
#include "skyrim/interface/MenuControls_99bbf0.h"
#include "skyrim/interface/SendUIMessage_116eaa0.h"

// What the player said to the motion sensor. Partial view.
class KinectEvent : public IDEvent
{
public:
    BSFixedString heard;  // 28
};

// The names of the user's controls. Partial view.
class UserEvents
{
public:
    std::uint64_t unk000;            // 000
    BSFixedString forward;           // 008
    BSFixedString back;              // 010
    BSFixedString strafeLeft;        // 018
    BSFixedString strafeRight;       // 020
    BSFixedString move;              // 028
    BSFixedString look;              // 030
    BSFixedString activate;          // 038
    BSFixedString leftAttack;        // 040
    BSFixedString rightAttack;       // 048
    BSFixedString dualAttack;        // 050
    BSFixedString forceRelease;      // 058
    BSFixedString pause;             // 060
    BSFixedString readyWeapon;       // 068
    BSFixedString togglePOV;         // 070
    BSFixedString jump;              // 078
    BSFixedString journal;           // 080
    BSFixedString sprint;            // 088
    BSFixedString sneak;             // 090
    BSFixedString shout;             // 098
    BSFixedString kinectShout;       // 0A0
    BSFixedString grab;              // 0A8
    BSFixedString run;               // 0B0
    BSFixedString toggleRun;         // 0B8
    BSFixedString autoMove;          // 0C0
    BSFixedString quicksave;         // 0C8
    BSFixedString quickload;         // 0D0
    BSFixedString newSave;           // 0D8
    BSFixedString inventory;         // 0E0
    BSFixedString stats;             // 0E8
    BSFixedString map;               // 0F0
    BSFixedString screenshot;        // 0F8
    BSFixedString multiScreenshot;   // 100
    BSFixedString console;           // 108
    BSFixedString cameraPath;        // 110
    BSFixedString tweenMenu;         // 118
    BSFixedString takeAll;           // 120
    BSFixedString accept;            // 128
    BSFixedString cancel;            // 130
    BSFixedString up;                // 138
    BSFixedString down;              // 140
    BSFixedString left;              // 148
    BSFixedString right;             // 150
    BSFixedString pageUp;            // 158
    BSFixedString pageDown;          // 160
    BSFixedString pick;              // 168
    BSFixedString pickNext;          // 170
    BSFixedString pickPrevious;      // 178
    BSFixedString cursor;            // 180
    BSFixedString kinect;            // 188
    BSFixedString sprintStart;       // 190
    BSFixedString sprintStop;        // 198
    BSFixedString sneakStart;        // 1A0
    BSFixedString sneakStop;         // 1A8
    BSFixedString blockStart;        // 1B0
    BSFixedString blockStop;         // 1B8
    BSFixedString blockBash;         // 1C0
    BSFixedString attackStart;       // 1C8
    BSFixedString attackPowerStart;  // 1D0
    BSFixedString reverseDirection;  // 1D8
    BSFixedString unequip;           // 1E0
    BSFixedString zoomIn;            // 1E8
    BSFixedString zoomOut;           // 1F0
    BSFixedString rotateItem;        // 1F8
    BSFixedString leftStick;         // 200
    BSFixedString prevPage;          // 208
    BSFixedString nextPage;          // 210
    BSFixedString prevSubPage;       // 218
    BSFixedString nextSubPage;       // 220
    BSFixedString leftEquip;         // 228
    BSFixedString rightEquip;        // 230
    BSFixedString toggleFavorite;    // 238
    BSFixedString favorites;         // 240
    BSFixedString hotkey1;           // 248
    BSFixedString hotkey2;           // 250
    BSFixedString hotkey3;           // 258
    BSFixedString hotkey4;           // 260
    BSFixedString hotkey5;           // 268
    BSFixedString hotkey6;           // 270
    BSFixedString hotkey7;           // 278
    BSFixedString hotkey8;           // 280
    BSFixedString quickInventory;    // 288
    BSFixedString quickMagic;        // 290
    BSFixedString quickStats;        // 298
    BSFixedString quickMap;          // 2A0
    BSFixedString toggleCursor;      // 2A8
    BSFixedString wait;              // 2B0
    BSFixedString click;             // 2B8
};
static_assert(offsetof(UserEvents, click) == 0x2B8, "UserEvents::click offset");

const BSFixedString& EmptyString17eed0();  // callee at 0x17eed0

extern UserEvents* g_userEvents32048d0;        // data at 0x32048d0
extern InputEvent* g_menuEvent32583b8;         // data at 0x32583b8
extern bool        g_menuEventHandled32583c0;  // data at 0x32583c0
extern std::uint8_t g_flag95fb40;               // data at 0x32583c8

// The kinds of input events beside those of the included header.
constexpr INPUT_EVENT_TYPE kEventType6 = static_cast<INPUT_EVENT_TYPE>(6);

constexpr std::uint32_t   kMouseDevice = 1;
constexpr std::uint32_t   kGamepadDevice = 2;
constexpr UI_MESSAGE_TYPE kUserEventMessage = static_cast<UI_MESSAGE_TYPE>(7);

// The kinds of mouse messages beside the move.
constexpr std::uint32_t kMousePressMessage = 2;
constexpr std::uint32_t kMouseReleaseMessage = 3;

// The handler of the direction controls. Partial view.
struct DirectionHandler : public MenuEventHandler
{
    std::uint8_t unk10[0x19];  // 10
    bool         unk29;        // 29
    bool         unk2A;        // 2A
};
static_assert(offsetof(DirectionHandler, unk2A) == 0x2A, "DirectionHandler::unk2A offset");

// The first element of an array and the place after the last one; both null without elements.
template <class T>
inline T* begin(BSTArray<T>& a_array)
{
    return a_array.size == 0 ? nullptr : static_cast<T*>(a_array.data);
}
template <class T>
inline T* end(BSTArray<T>& a_array)
{
    return a_array.size == 0 ? nullptr : static_cast<T*>(a_array.data) + a_array.size;
}

// Stops the repeating of the direction controls.
inline void MenuControls::ClearDirectionRepeat()
{
    directionHandler->unk2A = false;
    g_flag95fb40 = 0;
}
