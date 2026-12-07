// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, TESObjectREFR, TESBoundObject, ExtraDataList, InventoryChanges: EXE_RTTI
// ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function68abf0, InventoryChanges::Function2355e0, base, context, unread00, unread08, unread60: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESBoundObject;

class InventoryChanges
{
public:
    // Works on the inventory with the owner's base object; the second value was not established.
    bool Function2355e0(TESBoundObject* base, void* context);
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();

    std::uint8_t unread00[0x8];
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    std::uint8_t unread08[0x18];
};

class TESObjectREFR
{
public:
    std::uint8_t unread00[0x40];
    // 40
    OBJ_REFR data;
    std::uint8_t unread60[0x10];
    // 70
    ExtraDataList extraList;
};
static_assert(0x70 == offsetof(TESObjectREFR, extraList), "extra list offset");

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    bool Function68abf0(void* context);
};
