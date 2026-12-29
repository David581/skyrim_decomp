// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, CrashLogger PDB names and the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing, on the message types of the merged skyrim/interface/UISaveLoadManager_990820.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterfaceStrings98e450: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of InterfaceStrings, whose merged views each declare another single name
// bsUIMessageData, kinectStateData, dialogueMenu, kinectMenu, voiceReady: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's member names. The offsets are the ones this executable's constructor of the object fills with those texts: kinectMenu and voiceReady lie 8 bytes further than NG says
// unk000, unk008, unk010, unk018, unk020, unk028, unk030, unk038, unk040, unk050, unk058, unk060, unk068, unk070, unk080, unk088, unk090, unk0A0, unk0A8, unk0B0, unk0B8, unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk200, unk208, unk210, unk218: GUESS(low); names not used here, named by offset
// g_interfaceStrings21a05c8, kHideMessage, HideDialogueMenu_98e450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/ScopedCtx_147420.h"
#include "skyrim/interface/UISaveLoadManager_990820.h"

// The names of menus and of message payload types that the interface code shares.
struct InterfaceStrings98e450
{
    BSFixedString unk000;           // 000
    BSFixedString unk008;           // 008
    BSFixedString unk010;           // 010
    BSFixedString unk018;           // 018
    BSFixedString unk020;           // 020
    BSFixedString unk028;           // 028
    BSFixedString unk030;           // 030
    BSFixedString unk038;           // 038
    BSFixedString unk040;           // 040
    BSFixedString bsUIMessageData;  // 048
    BSFixedString unk050;           // 050
    BSFixedString unk058;           // 058
    BSFixedString unk060;           // 060
    BSFixedString unk068;           // 068
    BSFixedString unk070;           // 070
    BSFixedString kinectStateData;  // 078
    BSFixedString unk080;           // 080
    BSFixedString unk088;           // 088
    BSFixedString unk090;           // 090
    BSFixedString dialogueMenu;     // 098
    BSFixedString unk0A0;           // 0A0
    BSFixedString unk0A8;           // 0A8
    BSFixedString unk0B0;           // 0B0
    BSFixedString unk0B8;           // 0B8
    BSFixedString unk0C0;           // 0C0
    BSFixedString unk0C8;           // 0C8
    BSFixedString unk0D0;           // 0D0
    BSFixedString unk0D8;           // 0D8
    BSFixedString unk0E0;           // 0E0
    BSFixedString unk0E8;           // 0E8
    BSFixedString unk0F0;           // 0F0
    BSFixedString unk0F8;           // 0F8
    BSFixedString unk100;           // 100
    BSFixedString unk108;           // 108
    BSFixedString unk110;           // 110
    BSFixedString unk118;           // 118
    BSFixedString unk120;           // 120
    BSFixedString unk128;           // 128
    BSFixedString unk130;           // 130
    BSFixedString unk138;           // 138
    BSFixedString unk140;           // 140
    BSFixedString unk148;           // 148
    BSFixedString unk150;           // 150
    BSFixedString unk158;           // 158
    BSFixedString unk160;           // 160
    BSFixedString unk168;           // 168
    BSFixedString unk170;           // 170
    BSFixedString unk178;           // 178
    BSFixedString unk180;           // 180
    BSFixedString unk188;           // 188
    BSFixedString unk190;           // 190
    BSFixedString unk198;           // 198
    BSFixedString unk1A0;           // 1A0
    BSFixedString unk1A8;           // 1A8
    BSFixedString unk1B0;           // 1B0
    BSFixedString unk1B8;           // 1B8
    BSFixedString kinectMenu;       // 1C0
    BSFixedString unk1C8;           // 1C8
    BSFixedString unk1D0;           // 1D0
    BSFixedString unk1D8;           // 1D8
    BSFixedString unk1E0;           // 1E0
    BSFixedString unk1E8;           // 1E8
    BSFixedString unk1F0;           // 1F0
    BSFixedString unk1F8;           // 1F8
    BSFixedString unk200;           // 200
    BSFixedString unk208;           // 208
    BSFixedString unk210;           // 210
    BSFixedString unk218;           // 218
    BSFixedString voiceReady;       // 220
};
static_assert(offsetof(InterfaceStrings98e450, bsUIMessageData) == 0x48, "bsUIMessageData offset");
static_assert(offsetof(InterfaceStrings98e450, kinectStateData) == 0x78, "kinectStateData offset");
static_assert(offsetof(InterfaceStrings98e450, dialogueMenu) == 0x98, "dialogueMenu offset");
static_assert(offsetof(InterfaceStrings98e450, kinectMenu) == 0x1C0, "kinectMenu offset");
static_assert(offsetof(InterfaceStrings98e450, voiceReady) == 0x220, "voiceReady offset");

extern InterfaceStrings98e450* g_interfaceStrings21a05c8;

// The message that hides a menu; the merged enumeration only has the update message.
constexpr UI_MESSAGE_TYPE kHideMessage = static_cast<UI_MESSAGE_TYPE>(3);

// Asks the dialogue menu to hide, with a message payload whose flag is set.
void HideDialogueMenu_98e450();  // compared: 0x98e450
