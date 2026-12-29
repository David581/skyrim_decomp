// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included header, community declarations).
// Code origin: original reconstruction from the pinned image listing. The entries are named members, whose destructors the compiler calls.
// InputControlIds: CRASHLOGGER_PDB(59818@2026.10.24); its name for the compared function is InputControlIds::Free_1405BB1A0. The members are those of the type UserEvents of the same PDB, which has the same size
// forward, back, strafeLeft, strafeRight, move, look, activate, leftAttack, rightAttack, dualAttack, forceRelease, pause, readyWeapon, togglePOV, jump, journal, sprint, sneak: CRASHLOGGER_PDB(59818@2026.10.24)
// shout, kinectShout, grab, run, toggleRun, autoMove, quicksave, quickload, newSave, inventory, stats, map, screenshot, multiScreenshot, console, cameraPath, tweenMenu, takeAll: CRASHLOGGER_PDB(59818@2026.10.24)
// accept, cancel, up, down, left, right, pageUp, pageDown, pick, pickNext, pickPrevious, cursor, kinect, sprintStart, sprintStop, sneakStart, sneakStop, blockStart: CRASHLOGGER_PDB(59818@2026.10.24)
// blockStop, blockBash, attackStart, attackPowerStart, reverseDirection, unequip, zoomIn, zoomOut, rotateItem, leftStick, prevPage, nextPage, prevSubPage, nextSubPage, leftEquip, rightEquip, toggleFavorite, favorites: CRASHLOGGER_PDB(59818@2026.10.24)
// hotkey1, hotkey2, hotkey3, hotkey4, hotkey5, hotkey6, hotkey7, hotkey8, quickInventory, quickMagic, quickStats, quickMap, toggleCursor, wait, click, mapLookMode, equip, dropItem: CRASHLOGGER_PDB(59818@2026.10.24)
// rotate, nextFocus, prevFocus, setActiveQuest, placePlayerMarker, xButton, yButton, chargeItem, unk318, playerPosition, localMap, localMapMoveMode, itemZoom: CRASHLOGGER_PDB(59818@2026.10.24)
// InputControlIdsSingleton, g_inputControlIds, unk00: GUESS(low)
// BSFixedString: declared in the included BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class InputControlIds;

extern "C" InputControlIds* g_inputControlIds;

// The base of the one instance; it forgets the instance when that is destroyed.
class InputControlIdsSingleton
{
public:
    ~InputControlIdsSingleton() { g_inputControlIds = nullptr; }
};

class InputControlIds : public InputControlIdsSingleton
{
public:
    ~InputControlIds();  // compared: 0x6611a0

    std::uint64_t unk00;  // 00
    BSFixedString forward;            // 008
    BSFixedString back;               // 010
    BSFixedString strafeLeft;         // 018
    BSFixedString strafeRight;        // 020
    BSFixedString move;               // 028
    BSFixedString look;               // 030
    BSFixedString activate;           // 038
    BSFixedString leftAttack;         // 040
    BSFixedString rightAttack;        // 048
    BSFixedString dualAttack;         // 050
    BSFixedString forceRelease;       // 058
    BSFixedString pause;              // 060
    BSFixedString readyWeapon;        // 068
    BSFixedString togglePOV;          // 070
    BSFixedString jump;               // 078
    BSFixedString journal;            // 080
    BSFixedString sprint;             // 088
    BSFixedString sneak;              // 090
    BSFixedString shout;              // 098
    BSFixedString kinectShout;        // 0A0
    BSFixedString grab;               // 0A8
    BSFixedString run;                // 0B0
    BSFixedString toggleRun;          // 0B8
    BSFixedString autoMove;           // 0C0
    BSFixedString quicksave;          // 0C8
    BSFixedString quickload;          // 0D0
    BSFixedString newSave;            // 0D8
    BSFixedString inventory;          // 0E0
    BSFixedString stats;              // 0E8
    BSFixedString map;                // 0F0
    BSFixedString screenshot;         // 0F8
    BSFixedString multiScreenshot;    // 100
    BSFixedString console;            // 108
    BSFixedString cameraPath;         // 110
    BSFixedString tweenMenu;          // 118
    BSFixedString takeAll;            // 120
    BSFixedString accept;             // 128
    BSFixedString cancel;             // 130
    BSFixedString up;                 // 138
    BSFixedString down;               // 140
    BSFixedString left;               // 148
    BSFixedString right;              // 150
    BSFixedString pageUp;             // 158
    BSFixedString pageDown;           // 160
    BSFixedString pick;               // 168
    BSFixedString pickNext;           // 170
    BSFixedString pickPrevious;       // 178
    BSFixedString cursor;             // 180
    BSFixedString kinect;             // 188
    BSFixedString sprintStart;        // 190
    BSFixedString sprintStop;         // 198
    BSFixedString sneakStart;         // 1A0
    BSFixedString sneakStop;          // 1A8
    BSFixedString blockStart;         // 1B0
    BSFixedString blockStop;          // 1B8
    BSFixedString blockBash;          // 1C0
    BSFixedString attackStart;        // 1C8
    BSFixedString attackPowerStart;   // 1D0
    BSFixedString reverseDirection;   // 1D8
    BSFixedString unequip;            // 1E0
    BSFixedString zoomIn;             // 1E8
    BSFixedString zoomOut;            // 1F0
    BSFixedString rotateItem;         // 1F8
    BSFixedString leftStick;          // 200
    BSFixedString prevPage;           // 208
    BSFixedString nextPage;           // 210
    BSFixedString prevSubPage;        // 218
    BSFixedString nextSubPage;        // 220
    BSFixedString leftEquip;          // 228
    BSFixedString rightEquip;         // 230
    BSFixedString toggleFavorite;     // 238
    BSFixedString favorites;          // 240
    BSFixedString hotkey1;            // 248
    BSFixedString hotkey2;            // 250
    BSFixedString hotkey3;            // 258
    BSFixedString hotkey4;            // 260
    BSFixedString hotkey5;            // 268
    BSFixedString hotkey6;            // 270
    BSFixedString hotkey7;            // 278
    BSFixedString hotkey8;            // 280
    BSFixedString quickInventory;     // 288
    BSFixedString quickMagic;         // 290
    BSFixedString quickStats;         // 298
    BSFixedString quickMap;           // 2A0
    BSFixedString toggleCursor;       // 2A8
    BSFixedString wait;               // 2B0
    BSFixedString click;              // 2B8
    BSFixedString mapLookMode;        // 2C0
    BSFixedString equip;              // 2C8
    BSFixedString dropItem;           // 2D0
    BSFixedString rotate;             // 2D8
    BSFixedString nextFocus;          // 2E0
    BSFixedString prevFocus;          // 2E8
    BSFixedString setActiveQuest;     // 2F0
    BSFixedString placePlayerMarker;  // 2F8
    BSFixedString xButton;            // 300
    BSFixedString yButton;            // 308
    BSFixedString chargeItem;         // 310
    BSFixedString unk318;             // 318
    BSFixedString playerPosition;     // 320
    BSFixedString localMap;           // 328
    BSFixedString localMapMoveMode;   // 330
    BSFixedString itemZoom;           // 338
};
static_assert(offsetof(InputControlIds, forward) == 0x8, "InputControlIds::forward offset");
static_assert(sizeof(InputControlIds) == 0x340, "InputControlIds size");
