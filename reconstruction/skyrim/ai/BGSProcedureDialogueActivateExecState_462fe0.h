// Source exposure: mixed (the image's run-time type information; the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:729
// BGSProcedureDialogueActivateExecState_462fe0: STANDIN EXE_RTTI; the class BGSProcedureDialogueActivateExecState of BGSProcedureDialogueActivateExecState_464410.h, which hides the members this function clears in unnamed bytes and declares it as Function462fe0; the function is in slot 2 of the class's table
// BGSProcedureDialogueActivateExecState_462fe0::RecycleChildren, BGSProcedureDialogueActivateExecState_462fe0::pWaitLocation, BGSProcedureDialogueActivateExecState_462fe0::pTargetTriggerLocation, BGSProcedureDialogueActivateExecState_462fe0::hActorToSpeakTo, BGSProcedureDialogueActivateExecState_462fe0::topicSelection, BGSProcedureDialogueActivateExecState_462fe0::pDialogueExecState, BGSProcedureDialogueActivateExecState_462fe0::bHeadTrackTarget: GUESS(low); members of BGSProcedureDialogueActivateExecState in the Fallout 4 decompilation
// TopicSelection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetCurrentPackage_6a15c0, EndInterruptPackage_687080: GUESS(low); members of Actor in the Fallout 4 decompilation, here free functions because the merged Actor declares no members
// BGSProcedureDialogueActivateExecState_462fe0::Slot01, BGSProcedureDialogueActivateExecState_462fe0::unk18, BGSProcedureDialogueActivateExecState_462fe0::unk24, BGSProcedureDialogueActivateExecState_462fe0::unk41, TopicSelection::unk00, TopicSelection::unk08, TESPackage::unk00, TESPackage::IsInterrupt, a_actor, a_flag: GUESS(low)
// TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function reads
// TESPackage::packFlags: GUESS(low); in CommonLibSSE-NG the first member of packData
// IProcedureTreeExecState, PooledStateRecycling, PooledState, PooledState45d070, Actor, ActorHandle, ActorPointer18ff80: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/PooledStateRecycling.h"
#include "skyrim_shared/saveload/HandleManager18ff80_442be0.h"

class TESPackage
{
public:
    // Whether the package is one that interrupts another.
    bool IsInterrupt() const { return (packFlags >> 5) & 1; }

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t packFlags;    // 20
};
static_assert(offsetof(TESPackage, packFlags) == 0x20, "TESPackage::packFlags offset");

TESPackage* GetCurrentPackage_6a15c0(const Actor* a_actor);
void        EndInterruptPackage_687080(Actor* a_actor, bool a_flag);

// Which topic the dialogue starts with; copied as a whole, its parts are not known.
struct TopicSelection
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TopicSelection) == 0x10, "TopicSelection size");

// What a running dialogue activation keeps between updates.
class BGSProcedureDialogueActivateExecState_462fe0 : public IProcedureTreeExecState
{
public:
    virtual ~BGSProcedureDialogueActivateExecState_462fe0();  // 00
    virtual void Slot01();                                    // 01
    virtual void RecycleChildren();                           // 02, compared: 0x462fe0

    PooledState*       pWaitLocation;           // 08
    PooledState*       pTargetTriggerLocation;  // 10
    std::uint64_t      unk18;                   // 18
    ActorHandle        hActorToSpeakTo;         // 20
    std::uint32_t      unk24;                   // 24
    TopicSelection     topicSelection;          // 28
    PooledState45d070* pDialogueExecState;      // 38
    bool               bHeadTrackTarget;        // 40
    std::uint8_t       unk41[0x7];              // 41
};
static_assert(offsetof(BGSProcedureDialogueActivateExecState_462fe0, hActorToSpeakTo) == 0x20, "BGSProcedureDialogueActivateExecState_462fe0::hActorToSpeakTo offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState_462fe0, pDialogueExecState) == 0x38, "BGSProcedureDialogueActivateExecState_462fe0::pDialogueExecState offset");
static_assert(sizeof(BGSProcedureDialogueActivateExecState_462fe0) == 0x48, "BGSProcedureDialogueActivateExecState_462fe0 size");
