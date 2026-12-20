// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BGSProcedureShoutExecState, IProcedureTreeExecState, BSTEventSink: EXE_RTTI; the spell cast sink is the base at 0x8 and the compared function is its slot 1
// BSTEventSink::ProcessEvent, a_event, a_eventSource, BSTEventSource, BSEventNotifyControl, BSEventNotifyControl::kContinue, TESSpellCastEvent, TESSpellCastEvent::object, TESSpellCastEvent::spell, TESForm, TESObjectREFR, SpellItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESShout::IsSpellItem, a_spell: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit skyrim_shared/dialogue/TESShout_387ff0.h uses
// TESShout: STANDIN GUESS(low); the owner the merged unit skyrim_shared/dialogue/TESShout_387ff0.h gives that function
// LookupFormByID, a_formID: GUESS(low); the name the merged TESForm units give the helper at 0x1e5860
// BGSProcedureShoutExecState::unk10, BGSProcedureShoutExecState::state, BGSProcedureShoutExecState::unk18, BGSProcedureShoutExecState::shout, BGSProcedureShoutExecState::unk30, BGSProcedureShoutExecState::casterHandle, kStateWaitingForShout, kStateShoutReady, kStateShouted, TESForm::unk08: GUESS(low); the state field and its values have the shape of the merged BGSProcedureUseMagicExecState_490620.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class SpellItem : public TESForm
{
};

class TESShout
{
public:
    bool IsSpellItem(SpellItem* a_spell);  // compared callee: 0x387ff0
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                       // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

struct TESSpellCastEvent
{
    NiPointer<TESObjectREFR> object;  // 00
    std::uint32_t            spell;   // 08
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

class BGSProcedureShoutExecState : public IProcedureTreeExecState, public BSTEventSink<TESSpellCastEvent>
{
public:
    // The states in which a cast of the shout's spell moves the state on, and the state it moves to.
    static constexpr std::uint32_t kStateWaitingForShout = 2;
    static constexpr std::uint32_t kStateShoutReady = 3;
    static constexpr std::uint32_t kStateShouted = 4;

    BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>* a_eventSource) override;

    std::uint32_t   unk10;         // 10
    std::uint32_t   state;         // 14
    std::uint8_t    unk18[0x10];   // 18
    TESShout*       shout;         // 28
    std::uint8_t    unk30[0x10];   // 30
    ObjectRefHandle casterHandle;  // 40
};
static_assert(offsetof(BGSProcedureShoutExecState, state) == 0x14, "BGSProcedureShoutExecState state offset");
static_assert(offsetof(BGSProcedureShoutExecState, shout) == 0x28, "BGSProcedureShoutExecState shout offset");
static_assert(offsetof(BGSProcedureShoutExecState, casterHandle) == 0x40, "BGSProcedureShoutExecState handle offset");
