// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatGroup::members, CombatMember, CombatMember::memberHandle, CombatMember::groupStrengthUpdateTimer, CombatMember::threatValue: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatGroup.h and CombatMember.h
// NiTPrimitiveArray_CombatGroup__: CRASHLOGGER_PDB(59818@2026.10.24); the owner it names for the caller at RVA 0x8521a0
// TESForm, TESObjectREFR, Actor, ActorHandle, BSTArray, BSTArray::clear, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// CombatGroup::Function819730, NiTPrimitiveArray_CombatGroup__::Function852bb0, g_combatGroups3254a78, TESForm::unk08, BSTArray::unk0C, BSTArray::unk14, a_group, a_actor: GUESS(low); the merged unit gamebryo/nimain/NiTPrimitiveArray_CombatGroup___852bb0.h gives the callee the same name
// ActorPtr2676c0: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x2676c0
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

template <class T>
class BSTArray
{
public:
    void clear()
    {
        if (data) {
            size = 0;
        }
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

struct CombatMember
{
    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0x0C, "CombatMember size");

class CombatGroup;

class NiTPrimitiveArray_CombatGroup__
{
public:
    void Function852bb0(CombatGroup* a_group, Actor* a_actor);  // compared callee: 0x852bb0
};

extern NiTPrimitiveArray_CombatGroup__* g_combatGroups3254a78;

class CombatGroup
{
public:
    void Function819730();

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<std::uint8_t> targets;     // 08
    BSTArray<CombatMember> members;     // 20
};
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");
