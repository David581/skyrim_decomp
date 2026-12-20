// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMediator::ProcessEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEventNotifyControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMediator, ActorMediatorEntry, ActorMediator::Apply, ActorMediator::unk00, ActorMediator::callback, CreateMediatorEntry, a_event, a_eventSource, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

// What the event turns into before it is applied; it deletes itself through its destructor.
class ActorMediatorEntry
{
public:
    virtual ~ActorMediatorEntry();  // 00
};

// Makes the entry for an event, or nothing when the event needs none.
ActorMediatorEntry* CreateMediatorEntry(const void* a_event, void* a_eventSource);  // callee at 0x1f3c40

class ActorMediator
{
public:
    using Callback = BSEventNotifyControl (*)(const void* a_event, void* a_eventSource);

    BSEventNotifyControl ProcessEvent(const void* a_event, void* a_eventSource);  // compared: 0x6dfe80
    void Apply(ActorMediatorEntry* a_entry);  // callee at 0x6dfbc0

    std::uint8_t unk00[0x10];  // 00
    Callback callback;         // 10
};
static_assert(offsetof(ActorMediator, callback) == 0x10, "ActorMediator::callback offset");
