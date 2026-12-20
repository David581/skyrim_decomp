// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatGroup::members, CombatMember, CombatMember::memberHandle, CombatMember::groupStrengthUpdateTimer, CombatMember::threatValue: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatGroup.h and CombatMember.h
// CombatGroup::detectionListener, CombatGroupDetectionListener: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, Actor, ActorHandle, BSTArray, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// CombatGroup::Function821260, TESForm::unk08, BSTArray::unk0C, BSTArray::unk14, a_arg, a_listener, a_mode: GUESS(low)
// Actor::Function6af250, Actor::Function6a2350: GUESS(low); the names the merged units skyrim_shared/actors/Character_6af250.h and Character_6a2350.h give the callees, there on Character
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

class CombatGroupDetectionListener;

class Actor : public TESObjectREFR
{
public:
    int  Function6af250();                                                                     // compared callee: 0x6af250
    bool Function6a2350(void* a_arg, CombatGroupDetectionListener* a_listener, std::int32_t a_mode);  // compared callee: 0x6a2350
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

template <class T>
class BSTArray
{
public:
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

class CombatGroup
{
public:
    void Function821260(void* a_arg);

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<std::uint8_t> targets;     // 08
    BSTArray<CombatMember>        members;            // 20
    CombatGroupDetectionListener* detectionListener;  // 38
};
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");
static_assert(offsetof(CombatGroup, detectionListener) == 0x38, "CombatGroup::detectionListener offset");
