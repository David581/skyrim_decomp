// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; Fallout 4, Fallout 3 and New Vegas sibling names and code, through the included headers; sibling game-code names and bodies, 2013 map names and CrashLogger PDB names, through the included headers).
// Code origin: written from the pinned image listing; the class follows the merged CombatBehaviorAcquireItem.h, and the array and its SetSize come from bscore/BSTArray_ce0a20.h, which names their sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit; BSTArray::SetSize, from bscore/BSTArray_ce0a20.h, is used through the include
// CombatBehaviorFindWeapon: EXE_RTTI STANDIN; the template argument of the node class whose slot 7 (0x879d40) calls the load. Declared again, with WeaponChoice87a240 and CombatAcquireItem, because the merged CombatBehaviorAcquireItem.h uses an array class without SetSize
// CombatObject, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged CombatBehaviorSavedData.h brings that array class too
// TESForm, BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// ObjectRefHandle, ObjectRefHandle::handle: STANDIN GUESS(low); the community header has it as another name of a template. Declared again because the merged unmapped/support/ObjectRefHandle_20e10.h has no constructor that clears it, and Obj47d4a0.h, which has one, names the member otherwise and also declares a class that has nothing to do with this one
// CombatAcquireItem, CombatAcquireItem::reference, CombatAcquireItem::form, CombatAcquireItem::unk10, WeaponChoice87a240, item00, item18, unk30, CombatBehaviorFindWeapon::LoadGame, CombatBehaviorFindWeapon::choices, CombatBehaviorFindWeapon::pathing, choiceCount, choice, i, a_buffer: GUESS(low); named as in the merged CombatBehaviorAcquireItem.h
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h; BGSLoadGameBuffer: from skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h; each labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_ce0a20.h"
#include "../../../gamebryo/nimain/NiPointer.h"
#include "../../../skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

class BGSSaveGameBuffer;
class TESForm;

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

// The number that stands for a reference; it starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

// An item to fetch: the reference it lies in and its form.
class CombatAcquireItem
{
public:
    // Starts without an item.
    CombatAcquireItem() : form(nullptr), unk10(0.0f) {}

    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x875cb0

    ObjectRefHandle reference;  // 00
    TESForm*        form;       // 08
    float           unk10;      // 10
};
static_assert(sizeof(CombatAcquireItem) == 0x18, "CombatAcquireItem size");

// guess: one weapon the behavior can fetch; it holds two item records and a value that a new entry leaves unset.
struct WeaponChoice87a240
{
    CombatAcquireItem item00;  // 00
    CombatAcquireItem item18;  // 18
    float             unk30;   // 30
};
static_assert(offsetof(WeaponChoice87a240, unk30) == 0x30, "WeaponChoice87a240::unk30 offset");
static_assert(sizeof(WeaponChoice87a240) == 0x38, "WeaponChoice87a240 size");

// Holds a list of weapons to choose from and the path to one.
class CombatBehaviorFindWeapon
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x876fc0

    BSTArray<WeaponChoice87a240, BSTArrayHeapAllocator> choices;  // 00
    NiPointer<CombatObject>                             pathing;  // 18
};
static_assert(offsetof(CombatBehaviorFindWeapon, pathing) == 0x18, "CombatBehaviorFindWeapon::pathing offset");
static_assert(sizeof(CombatBehaviorFindWeapon) == 0x20, "CombatBehaviorFindWeapon size");
