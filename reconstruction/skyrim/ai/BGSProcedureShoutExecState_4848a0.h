// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureShoutExecState, IProcedureTreeExecState, BSTEventSink: EXE_RTTI; the spell cast sink is the base at 0x8
// BGSProcedureShoutExecState::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink::ProcessEvent, BSTEventSource, BSTEventSource::AddEventSink, BSEventNotifyControl, TESSpellCastEvent, TESShout: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ScriptEventSourceHolder, ScriptEventSourceHolder::GetSingleton, ScriptEventSourceHolder::spellCastEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the holder is reached through the callee at 0x1da8f0
// BGSProcedureShoutExecState::unk10, BGSProcedureShoutExecState::state, BGSProcedureShoutExecState::unk18, BGSProcedureShoutExecState::unk20, BGSProcedureShoutExecState::shout, BGSProcedureShoutExecState::unk30, BGSProcedureShoutExecState::unk34, BGSProcedureShoutExecState::unk38, BGSProcedureShoutExecState::casterHandle, g_emptyHandle, ScriptEventSourceHolder::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESShout;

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
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

struct TESSpellCastEvent;

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x485650

    std::uint8_t unk00[0x18];  // 00
};

class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0

    std::uint8_t unk00[0xE18];                      // 00
    BSTEventSource<TESSpellCastEvent> spellCastEvent;  // E18
};
static_assert(offsetof(ScriptEventSourceHolder, spellCastEvent) == 0xE18, "ScriptEventSourceHolder::spellCastEvent offset");

// The word the image keeps for an empty object reference handle.
extern const std::uint32_t g_emptyHandle;

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

class BGSProcedureShoutExecState : public IProcedureTreeExecState, public BSTEventSink<TESSpellCastEvent>
{
public:
    BGSProcedureShoutExecState();  // compared: 0x4848a0
    BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>* a_eventSource) override;

    std::uint32_t unk10;          // 10
    std::uint32_t state;          // 14
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    TESShout* shout;              // 28
    std::uint32_t unk30;          // 30
    std::uint32_t unk34;          // 34
    std::uint64_t unk38;          // 38
    std::uint32_t casterHandle;   // 40
};
static_assert(offsetof(BGSProcedureShoutExecState, state) == 0x14, "BGSProcedureShoutExecState state offset");
static_assert(offsetof(BGSProcedureShoutExecState, casterHandle) == 0x40, "BGSProcedureShoutExecState handle offset");
