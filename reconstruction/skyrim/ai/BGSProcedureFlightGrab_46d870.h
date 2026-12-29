// Source exposure: mixed (the executable's run-time type information; sibling sources; community headers; CrashLogger PDB names, also through the included headers; the pinned image listing).
// Code origin: declarations as labelled below; the body in the .cpp follows the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_8_f4.cpp:266
// BGSProcedureFlightGrab, BGSProcedureFlightGrabExecState, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle: EXE_RTTI; the bases as in the run-time type information of the image. The merged BGSProcedureFlightGrab_46d520.h has the first two over an actor class whose slot 99 has no name
// BGSProcedureFlightGrab::UpdateExecState, arContext, hTarget, GetTarget, HasNextTarget, NextTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cc3b60.cpp:16 resembles IsDisabled (CC0-1.0)
// AITargetContext, rUser, pQuest, a_user, a_quest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BGSProcedureAcquire_45dd80.h
// a_context, Slot01 to Slot03, Slot05 to Slot07: GUESS(low)
// kTargetParam, kAction, kIndexMask, kAgeMask, kInUseBit, kIndexShift, kDisabledBit, GetDataList, IsValid, IsDisabled, a_params, a_handle, a_ref, index, age, entry: GUESS(low); kAction is the name CommonLibSSE-NG gives the value
// BGSProcedureBase, BGSProcedureTyped, BGSProcessContext, IPackageData, IProcedureTreeExecState, ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_785fe0.h"
#include "BGSProcedureBase_477d50.h"

constexpr std::uint32_t kTargetParam = 0;                     // the parameter that names the target
constexpr FLY_STATE     kAction = static_cast<FLY_STATE>(6);  // the actor is busy with something in the air

constexpr std::uint32_t kIndexMask = 0xFFFFF;
constexpr std::uint32_t kAgeMask = 0x3F00000;
constexpr std::uint32_t kInUseBit = 1 << 26;
constexpr std::uint32_t kIndexShift = 11;
constexpr std::uint32_t kDisabledBit = 11;

// The data of the running package.
inline const BGSPackageDataList* GetDataList(const BGSProcessParams& a_params)
{
    return a_params.pDataList;
}

// Tells whether the table entry of the handle is in use and still belongs to the same object.
inline bool IsValid(const ObjectRefHandle& a_handle)
{
    const std::uint32_t index = a_handle.handle & kIndexMask;
    const std::uint32_t age = a_handle.handle & kAgeMask;
    const HandleEntry&  entry = g_handleTable[index];
    if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age) {
        return false;
    }
    return (static_cast<std::uint32_t>(entry.ptr->_refCount) >> kIndexShift) == index;
}

// Tells whether the object is switched off.
inline bool IsDisabled(const TESObjectREFR& a_ref)
{
    return ((a_ref.formFlags >> kDisabledBit) & 1) != 0;
}

// Whom a target is looked for, and for which quest.
struct AITargetContext
{
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) : rUser(a_user), pQuest(a_quest) {}

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

// Gives the place that a datum of a package stands for.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A datum of a package that names a target. It may name several, one after the other.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTarget(const AITargetContext& a_context) const = 0;  // 04
    virtual void            Slot05();                                               // 05
    virtual void            Slot06();                                               // 06
    virtual void            Slot07();                                               // 07
    virtual bool            HasNextTarget() const = 0;                              // 08
    virtual void            NextTarget() const = 0;                                 // 09
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

// What a running flight grab remembers between steps. The members after the target are left out.
class BGSProcedureFlightGrabExecState : public BGSTypedItem<BGSProcedureFlightGrabExecState, IProcedureTreeExecState>
{
public:
    ObjectRefHandle hTarget;  // 08
};
static_assert(offsetof(BGSProcedureFlightGrabExecState, hTarget) == 0x08, "BGSProcedureFlightGrabExecState::hTarget offset");

// The package procedure that makes a flying actor grab a target.
class BGSProcedureFlightGrab : public BGSProcedureTyped<BGSProcedureBase>
{
private:
    void UpdateExecState(BGSProcessContext& arContext) const;  // compared: 0x46d870
};
