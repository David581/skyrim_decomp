// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_1_f4.cpp:1053
// ActorHandle, ActorHandle::GetBits, ActorHandle::bits, InventoryUpdateData, InventoryUpdateData::actor, InventoryUpdateData::item, UserEventData, UserEventData::unk10, UserEventData::userEvent, UserEventStrings, UserEventStrings::unk00, UserEventStrings::unk40, UserEventStrings::unk48, Function38fa30, Function38fa40, Owner3223e50, Owner3223e50::Function9513d0, g_owner3223e50, g_playerHandle3230774, g_userEvents32048d0, g_unk3256400: GUESS(low)
// FavoritesMenu, BSTArray: from the shared header FavoritesMenu.h, labelled there
// BSFixedString, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, InterfaceStrings, UIMessageQueue, UI, ControlMap, MenuEventHandler, MenuControls, IMenu: from the shared header UIMessage.h, labelled there
// GFxValue, FxResponseArgs, FxDelegate, UIUtils: from the shared header FxResponseArgs.h, labelled there
// kText1975248: GUESS(low); the text at the address in its name
#pragma once

#include "FavoritesMenu.h"

extern const char kText1975248[];  // the movie function that fades the menu out

class ActorHandle
{
public:
    std::uint32_t GetBits() const { return bits; }

    std::uint32_t bits;  // 00
};

class InventoryUpdateData : public IUIMessageData
{
public:
    ActorHandle   actor;  // 10
    void*         item;   // 18
};

class UserEventData : public IUIMessageData
{
public:
    std::uint64_t unk10;      // 10
    BSFixedString userEvent;  // 18
};

struct UserEventStrings
{
    std::uint8_t  unk00[0x40];  // 00
    BSFixedString unk40;        // 40
    BSFixedString unk48;        // 48
};

const void* Function38fa30(const UserEventData* a_data);  // callee at 0x38fa30, declared only
const void* Function38fa40(const UserEventData* a_data);  // callee at 0x38fa40, declared only

class Owner3223e50
{
public:
    void Function9513d0();  // callee at 0x9513d0, declared only
};

extern Owner3223e50*     g_owner3223e50;
extern ActorHandle       g_playerHandle3230774;
extern UserEventStrings* g_userEvents32048d0;
extern void*             g_unk3256400;
