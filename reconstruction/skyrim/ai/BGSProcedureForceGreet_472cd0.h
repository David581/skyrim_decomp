// Source exposure: mixed (the image's run-time type information; the pinned image listing; through BGSProcedureDialogueActivateExecState_462fe0.h, the Fallout 4 sibling decompilation and community declarations; names of the merged unit BGSProcedureForceGreet_472dd0.h, which come from the Fallout 4 source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureForceGreet_472cd0: STANDIN EXE_RTTI; the class BGSProcedureForceGreet of BGSProcedureForceGreet_472dd0.h, which has no members; the function is in slot 9 of the class's table
// BGSProcedureForceGreet_472cd0::InitExecState, BGSProcessContext_472cd0: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the names the merged unit BGSProcedureForceGreet_472dd0.h uses
// BGSProcessContext_472cd0::owner, BGSProcessContext_472cd0::execState, ProcessOwner_472cd0, ProcessOwner_472cd0::actor, ProcessOwner_472cd0::unk08, ProcessOwner_472cd0::unk10: GUESS(low)
// BGSProcedureForceGreet_472cd0::Slot01 to BGSProcedureForceGreet_472cd0::Slot08, BGSProcedureForceGreet_472cd0::SelectLocation_45c070, BGSProcedureForceGreet_472cd0::params, a_context, a_index, a_location: GUESS(low)
// ProcedureParams_45c380, ProcedureParams_45c380::GetParam_45c380, ProcedureTopicParam, ProcedureTopicParam::unk00, ProcedureTopicParam::topicSelection, a_dataList: GUESS(low) STANDIN; the merged unit unmapped/leaves/Unk45c380_45c380.h returns the parameter as an integer
// ProcedureActor_472cd0, ProcedureActor_472cd0::unk00, StartDialogue_463150, g_3230774: GUESS(low); the last is the name PlayerCharacter_749de0.h uses, an actor handle that names nobody
// ProcedureActor_472cd0::currentProcess: GUESS(low) STANDIN; the member of Actor at that offset in CommonLibSSE-NG
// BGSProcedureDialogueActivateExecState_462fe0, TopicSelection, ActorPointer18ff80, PooledState: from the included header, labelled there
// ProcedureParams_45c380::entries, ProcedureParams_45c380::capacity, ProcedureParams_45c380::unk0C, ProcedureParams_45c380::size, ProcedureParams_45c380::unk14, ProcedureParams_45c380::resolved: GUESS(low); the array and the flag of BGSProcedureBase::ParameterArray in the merged skyrim/ai/BGSProcedureBase_45c4f0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BGSProcedureDialogueActivateExecState_462fe0.h"

class AIProcess;

// The handle of no actor.
extern std::uint32_t g_3230774;

// An actor, as far as this function reads it.
class ProcedureActor_472cd0
{
public:
    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(ProcedureActor_472cd0, currentProcess) == 0xF8, "ProcedureActor_472cd0::currentProcess offset");

// Who runs the procedure and with which data.
class ProcessOwner_472cd0
{
public:
    ProcedureActor_472cd0* actor;  // 00
    std::uint64_t          unk08;  // 08
    void*                  unk10;  // 10
};
static_assert(offsetof(ProcessOwner_472cd0, unk10) == 0x10, "ProcessOwner_472cd0::unk10 offset");

class BGSProcessContext_472cd0
{
public:
    ProcessOwner_472cd0*                          owner;      // 00
    BGSProcedureDialogueActivateExecState_462fe0* execState;  // 08
};

// Continues a dialogue whose actor is already known.
void StartDialogue_463150(BGSProcedureDialogueActivateExecState_462fe0* a_state, BGSProcessContext_472cd0& a_context);

// A parameter that names a topic.
class ProcedureTopicParam
{
public:
    std::uint8_t   unk00[0x10];     // 00
    TopicSelection topicSelection;  // 10
};
static_assert(offsetof(ProcedureTopicParam, topicSelection) == 0x10, "ProcedureTopicParam::topicSelection offset");

// The parameters a procedure was given.
class ProcedureParams_45c380
{
public:
    ProcedureTopicParam* GetParam_45c380(std::uint32_t a_index, void* a_dataList) const;

    // The package data, or their identifiers until they are looked up.
    void*         entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
    bool          resolved;  // 18
};
static_assert(sizeof(ProcedureParams_45c380) == 0x20, "ProcedureParams_45c380 size");

class BGSProcedureForceGreet_472cd0
{
public:
    virtual ~BGSProcedureForceGreet_472cd0();                          // 00
    virtual void Slot01();                                             // 01
    virtual void Slot02();                                             // 02
    virtual void Slot03();                                             // 03
    virtual void Slot04();                                             // 04
    virtual void Slot05();                                             // 05
    virtual void Slot06();                                             // 06
    virtual void Slot07();                                             // 07
    virtual void Slot08();                                             // 08
    virtual void InitExecState(BGSProcessContext_472cd0& a_context) const;  // 09, compared: 0x472cd0

    // Turns the location parameter of an index into a location of the state.
    void SelectLocation_45c070(BGSProcessContext_472cd0& a_context, std::uint32_t a_index, PooledState*& a_location) const;

    ProcedureParams_45c380 params;  // 08
};
static_assert(offsetof(BGSProcedureForceGreet_472cd0, params) == 0x08, "BGSProcedureForceGreet_472cd0::params offset");
