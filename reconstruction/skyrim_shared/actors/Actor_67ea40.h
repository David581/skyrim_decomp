// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; the callee, extra-list and object-layout names come from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character::GetCrimeFaction_1405DA660: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor (minimal stand-in), Character::data, Character::extraList, Character::flags206: GUESS(low)
// OBJ_REFR, OBJ_REFR::objectReference, ExtraDataList, ExtraFactionChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESBoundObject, value230, value28, flag30, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESBoundObject
{
    std::uint8_t  unk00[0x230];  // offset 0x00
    std::uint64_t value230;      // offset 0x230
};
static_assert(offsetof(TESBoundObject, value230) == 0x230, "TESBoundObject::value230 offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // offset 0x00
    std::uint64_t   unk08;            // offset 0x08
    std::uint64_t   unk10;            // offset 0x10
    std::uint64_t   unk18;            // offset 0x18
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class ExtraFactionChanges
{
public:
    std::uint8_t  unk00[0x28];  // offset 0x00
    std::uint64_t value28;      // offset 0x28
    std::uint8_t  flag30;       // offset 0x30
};
static_assert(offsetof(ExtraFactionChanges, value28) == 0x28, "ExtraFactionChanges::value28 offset");
static_assert(offsetof(ExtraFactionChanges, flag30) == 0x30, "ExtraFactionChanges::flag30 offset");

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();

    std::uint64_t unk00;  // offset 0x00
    std::uint64_t unk08;  // offset 0x08
    std::uint64_t unk10;  // offset 0x10
    std::uint64_t unk18;  // offset 0x18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Minimal stand-in for the file's class; the function below belongs to Character.
class Actor
{
public:
    std::uint64_t unk00;  // offset 0x00
};

class Character
{
public:
    std::uint64_t GetCrimeFaction_1405DA660();

    std::uint8_t  unk00[0x40];   // offset 0x00
    OBJ_REFR      data;          // offset 0x40
    std::uint64_t unk60;         // offset 0x60
    std::uint64_t unk68;         // offset 0x68
    ExtraDataList extraList;     // offset 0x70
    std::uint8_t  unk90[0x176];  // offset 0x90
    std::uint8_t  flags206;      // offset 0x206
};
static_assert(offsetof(Character, data) == 0x40, "Character::data offset");
static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
static_assert(offsetof(Character, flags206) == 0x206, "Character::flags206 offset");
