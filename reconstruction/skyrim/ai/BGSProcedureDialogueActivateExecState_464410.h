// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part3ae560, Part3ae560::unk00: GUESS(low) STANDIN
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureDialogueActivateExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureDialogueActivateExecState::unk08, BGSProcedureDialogueActivateExecState::unk18, BGSProcedureDialogueActivateExecState::unk20, BGSProcedureDialogueActivateExecState::unk28, BGSProcedureDialogueActivateExecState::unk30: GUESS(low); offsets from the image, purposes unknown
// BGSProcedureDialogueActivateExecState::Function462fe0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

class BGSProcedureDialogueActivateExecState;

class IProcedureTreeExecState;

template <class, class>
class BGSTypedItem;

// A member destroyed out of line; only its first word is declared.
class Part3ae560
{
public:
    ~Part3ae560();  // callee at 0x3ae560

    std::uint64_t unk00;  // 00
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureDialogueActivateExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureDialogueActivateExecState : public BGSTypedItem<BGSProcedureDialogueActivateExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureDialogueActivateExecState();
    void Function462fe0();  // callee at 0x462fe0

    std::uint8_t unk08[0x10];  // 08
    BSTSmartPointer<CountedObject> unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
    Part3ae560 unk28;  // 28
    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(BGSProcedureDialogueActivateExecState) == 0x48, "the size the deleting destructor frees");
