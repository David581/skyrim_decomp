// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::currentProcess, Actor::combatController, CombatController, TESForm, TESObjectREFR, TESObjectREFR::parentCell, TESObjectREFR::GetParentCell, TESObjectCELL, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess: STANDIN EXE_RTTI; partial view, only what this function reads
// ActorProcess::GetTarget: GUESS(low); the name the merged header skyrim/ai/ActorProcess_6e9330.h gives it
// Actor::Function687340, ObjectRefHandle687340, a_other, TESObjectREFR::unk30, TESObjectREFR::unk68, Actor::unkA0, Actor::unk100: GUESS(low)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this pointer
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class CombatController;
class TESObjectCELL;
class TESWorldSpace;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESWorldSpace* GetWorldSpace() const;  // compared callee: 0x2f3e00

    TESObjectCELL* GetParentCell() const { return parentCell; }

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The shared handle with the copy constructor that makes functions return it through memory.
struct ObjectRefHandle687340 : public BSPointerHandle<TESObjectREFR>
{
    ObjectRefHandle687340(const ObjectRefHandle687340& a_other) { handle = a_other.handle; }
};

class ActorProcess
{
public:
    ObjectRefHandle687340 GetTarget() const;  // compared callee: 0x6e9700
};

class Actor : public TESObjectREFR
{
public:
    bool Function687340() const;

    std::uint8_t      unkA0[0x58];       // 0A0
    ActorProcess*     currentProcess;    // 0F8
    std::uint8_t      unk100[0x60];      // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
