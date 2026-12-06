// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, ScriptEventSourceHolder: EXE_RTTI
// TESCellFullyLoadedEvent, TESCellFullyLoadedEvent::cell, TESCellReadyToApplyDecalsEvent, BSTEventSource, BSTEventSource::SendEvent, LOADED_CELL_DATA::criticalQueuedRefCount, LOADED_CELL_DATA::queuedRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOADED_CELL_DATA, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::SendLoadedEvents2c9620, TESObjectCELL::loadedCellData, TESObjectCELL::unk00, LOADED_CELL_DATA::unk000, LOADED_CELL_DATA::decalsPending, LOADED_CELL_DATA::pad169, LOADED_CELL_DATA::unk174, LOADED_CELL_DATA::fullyLoadedEventSent, LOADED_CELL_DATA::unk17D, BSTEventSource::unk00, ScriptEventSourceHolder::unk000, ScriptEventSourceHolder::cellFullyLoadedSource, ScriptEventSourceHolder::cellReadyToApplyDecalsSource, TESCellReadyToApplyDecalsEvent::cell, data, payload, holder, alreadySent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

struct TESCellFullyLoadedEvent
{
    TESObjectCELL* cell;
};

struct TESCellReadyToApplyDecalsEvent
{
    TESObjectCELL* cell;
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* payload);

    std::uint8_t unk00[0x58];
};

class ScriptEventSourceHolder
{
public:
    std::uint8_t                                   unk000[0x210];
    // 210
    BSTEventSource<TESCellFullyLoadedEvent>        cellFullyLoadedSource;
    // 268
    BSTEventSource<TESCellReadyToApplyDecalsEvent> cellReadyToApplyDecalsSource;
};
static_assert(0x268 == offsetof(ScriptEventSourceHolder, cellReadyToApplyDecalsSource), "decal event source at 0x268");

ScriptEventSourceHolder* GetScriptEventSourceHolder();

struct LOADED_CELL_DATA
{
    std::uint8_t unk000[0x168];
    // 168
    bool         decalsPending;
    std::uint8_t pad169[0x3];
    // 16C; NG declares both counters volatile, the listing reads them as plain memory here
    std::int32_t criticalQueuedRefCount;
    // 170
    std::int32_t queuedRefCount;
    std::uint8_t unk174[0x8];
    // 17C
    bool         fullyLoadedEventSent;
    std::uint8_t unk17D[0x3];
};
static_assert(0x17C == offsetof(LOADED_CELL_DATA, fullyLoadedEventSent), "event flag at 0x17C");

class TESObjectCELL
{
public:
    void SendLoadedEvents2c9620();

    std::uint8_t      unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedCellData;
};
static_assert(0x130 == offsetof(TESObjectCELL, loadedCellData), "loaded data pointer at 0x130");
