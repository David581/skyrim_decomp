// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and lock release; names from the 2013 linker map; sibling symbol-file names; bscore/BSSpinLockGuard_14b8dd0.h, bscore/BSStorage.h, bsscript/HandlePolicy.h and bsscript/SaveFileHandleReaderWriter_9bab70.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// BSSpinLock, BSSpinLockGuard, BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue: from bscore/BSSpinLockGuard_14b8dd0.h and bscore/BSStorage.h, labelled there
// HandlePolicy, EmptyHandle, PersistHandle, VMHandle, SkyrimScript, SaveFileHandleReaderWriter, ReadHandle: from bsscript/HandlePolicy.h, bsscript/IObjectHandlePolicy.h, bsscript/SaveFileHandleReaderWriter_9bab70.h and bsscript/IHandleReaderWriter.h, labelled there
// SkyrimVM, SkyrimVM::impl, SkyrimVM::logger, SkyrimVM::objectBindPolicy, SkyrimVM::handlePolicy, SkyrimVM::saveLoadInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::renderSafeQueueLock, SkyrimVM::renderSafeQueueToReadFrom, SkyrimVM::renderSafeQueueToWriteTo, SkyrimVM::postRenderQueueLock, SkyrimVM::postRenderQueueToReadFrom, SkyrimVM::postRenderQueueToWriteTo, SkyrimVM::registeredSleepEventsLock, SkyrimVM::registeredSleepEvents, SkyrimVM::registeredStatsEventsLock, SkyrimVM::registeredStatsEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleSet::AddElement, SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(tesv-2013-map)
// sprintf_s: OBSERVED; a function of the C runtime
// gLoadingScriptState, gUnsupportedScriptVersion, gInvalidScriptSave, FragmentStateReader, RegistrationReader, Section, BeginReadingRegistrations, gFragmentStateReader, gFirstRegistrationReader, gSecondRegistrationReader, gThirdRegistrationReader, SaveLoadInterface, ScriptLogger, ObjectBindPolicy, HandleSet, Slot00, Slot01, Load, Log, Clear, previous: GUESS(low)
// RetainedScriptName, ScriptVM, UpdateQueue, WaitQueue, LoadWait, LoadUpdate, RestorePersistentScript, persistentNamesLock, LoadSavedState, LoadDeferredQueues, LoadSleepRegistrations, LoadStatsRegistrations, LoadQueuedCallbacks, LoadPersistentScriptNames, LoadQueuedLOSChecks, LoadInventoryEventFilters, LoadDeferredQueue: GUESS(low)
// a_storage, a_rejected, a_resolvedAll, a_name, a_now, a_limit, a_handles, a_version, a_queue, a_invalidSave, a_message, a_severity, a_handle, a_key, a_value, a_previous, unk000, unk220, unk289, unk340, unk3A9, unk76C, unk7A8, unk7D8: GUESS(low)
// HandleSet::unk00, HandleSet::capacity, HandleSet::freeCount, HandleSet::nextFree, HandleSet::endMarker, HandleSet::unk18, HandleSet::entries: GUESS(low); laid out like the HandleSet of the merged bsscript/SkyrimVM_9d6580.h
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSStorage.h"
#include "bsscript/HandlePolicy.h"
#include "bsscript/SaveFileHandleReaderWriter_9bab70.h"

class RetainedScriptName;
class ScriptVM;
class UpdateQueue;
class WaitQueue;

// The function of the C runtime itself.
extern "C" int sprintf_s(char*, std::size_t, const char*, ...);

extern const char gLoadingScriptState[];
extern const char gUnsupportedScriptVersion[];
extern const char gInvalidScriptSave[];

// Loads the state of the script machine in front of everything else.
class SaveLoadInterface
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool Load(BSStorage& a_storage, SkyrimScript::SaveFileHandleReaderWriter& a_handles,
        bool& a_resolvedAll, bool& a_invalidSave);
};

class ScriptLogger
{
public:
    void Log(const char* a_message, std::uint32_t a_severity);
};

class ObjectBindPolicy
{
public:
    void Clear();
};

// A set of handles.
class HandleSet
{
public:
    // Puts a handle into the set; an entry has the handle as its key and as its value.
    bool AddElement(const std::uint64_t& a_handle)
    {
        NoOpPreviousValueFunctor previous;
        return SetAtImpl(a_handle, a_handle, previous);
    }

private:
    struct NoOpPreviousValueFunctor {};
    bool SetAtImpl(const std::uint64_t& a_key, const std::uint64_t& a_value,
        NoOpPreviousValueFunctor& a_previous);

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t nextFree;   // 0C
    const void* endMarker;    // 10
    std::uint64_t unk18;      // 18
    std::uint64_t* entries;   // 20
};
static_assert(sizeof(HandleSet) == 0x28, "HandleSet size");

class SkyrimVM
{
public:
    bool LoadSavedState(BSStorage& a_storage, bool* a_rejected);  // compared: 0x9e5840
    bool LoadPersistentScriptNames(BSStorage& a_storage, bool& a_resolvedAll);  // compared: 0x9e6290
    bool LoadWait(BSStorage& a_storage, std::uint32_t a_now, std::uint32_t a_limit, WaitQueue& a_queue);  // compared: 0x9e6fe0
    bool LoadUpdate(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage, std::uint32_t a_now, std::uint32_t a_limit, UpdateQueue& a_queue);  // compared: 0x9e7540

private:
    bool LoadDeferredQueues(BSStorage& a_storage, std::uint16_t a_version);                                 // compared: 0x9e64c0
    bool LoadSleepRegistrations(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);  // compared: 0x9e68b0
    bool LoadStatsRegistrations(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);  // compared: 0x9e6a10

    bool LoadQueuedCallbacks(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);  // external: 0x9e5eb0
    bool LoadQueuedLOSChecks(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);  // external: 0x9e6610
    bool LoadInventoryEventFilters(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage);  // external: 0x9e6b70
    bool RestorePersistentScript(const RetainedScriptName& a_name);  // external: 0x9d8910
    bool LoadDeferredQueue(BSStorage& a_storage, std::uint16_t a_version, void* a_queue);  // compared: 0x9e7d00

    std::uint8_t unk000[0x210];                       // 000
    ScriptVM* impl;                                   // 210
    SaveLoadInterface* saveLoadInterface;             // 218
    std::uint8_t unk220[0x68];                        // 220
    ScriptLogger logger;                              // 288
    std::uint8_t unk289[0xAF];                        // 289
    SkyrimScript::HandlePolicy handlePolicy;          // 338
    std::uint8_t unk340[0x68];                        // 340
    ObjectBindPolicy objectBindPolicy;                // 3A8
    std::uint8_t unk3A9[0x3BB];                       // 3A9
    BSSpinLock registeredSleepEventsLock;             // 764
    std::uint8_t unk76C[0xC];                         // 76C
    HandleSet registeredSleepEvents;                  // 778
    BSSpinLock registeredStatsEventsLock;             // 7A0
    std::uint8_t unk7A8[0x8];                         // 7A8
    HandleSet registeredStatsEvents;                  // 7B0
    std::uint8_t unk7D8[0x8100];                      // 7D8
    BSSpinLock renderSafeQueueLock;                   // 88D8
    void* renderSafeQueueToReadFrom;                  // 88E0
    void* renderSafeQueueToWriteTo;                   // 88E8
    BSSpinLock postRenderQueueLock;                   // 88F0
    void* postRenderQueueToReadFrom;                  // 88F8
    void* postRenderQueueToWriteTo;                   // 8900
    BSSpinLock persistentNamesLock;                   // 8908
};

class FragmentStateReader
{
public:
    bool Load(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage, bool& a_resolvedAll);
};

template <int Section>
class RegistrationReader
{
public:
    bool Load(BSStorage& a_storage);
};

extern FragmentStateReader* gFragmentStateReader;
extern RegistrationReader<0>* gFirstRegistrationReader;
extern RegistrationReader<1>* gSecondRegistrationReader;
extern RegistrationReader<2>* gThirdRegistrationReader;

bool BeginReadingRegistrations(BSStorage& a_storage);
