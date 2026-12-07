// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, BSTEventSink, BSSaveDataEvent, BGSSaveLoadManagerEvent: EXE_RTTI
// BSFixedString, BSEventNotifyControl, kContinue, BSTEventSource, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::unk30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::menuName: CRASHLOGGER_PDB(59818@2026.10.24)
// Function116ec00, menu, payload, messageKind, operation, succeeded, unk10, unk18, notice, sender, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* text;
};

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
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event* notice, BSTEventSource<Event>* sender) = 0;
};

class BSSaveDataEvent;

struct BGSSaveLoadManagerEvent
{
    // which save or load step finished (0 and 4 are handled here)
    std::uint8_t operation;
    // 1 when the step succeeded
    std::uint8_t succeeded;
};

// Queues a message of the given kind for the named menu.
void Function116ec00(const BSFixedString& menu, void* payload, std::uint32_t messageKind);

class UISaveLoadManager : public BSTEventSink<BSSaveDataEvent>, public BSTEventSink<BGSSaveLoadManagerEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* notice, BSTEventSource<BSSaveDataEvent>* sender) override;
    BSEventNotifyControl ProcessEvent(const BGSSaveLoadManagerEvent* notice, BSTEventSource<BGSSaveLoadManagerEvent>* sender) override;  // compared: 0x98f110

    std::uint64_t unk10;
    std::uint64_t unk18[0x3];
    std::uint64_t unk30[0x3];
    // 0x48
    BSFixedString menuName;
};
static_assert(offsetof(UISaveLoadManager, menuName) == 0x48, "menu name offset");
