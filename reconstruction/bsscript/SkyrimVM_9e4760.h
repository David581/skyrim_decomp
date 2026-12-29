// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; similar sibling bodies named below; bscore/BSSpinLockGuard_14b8dd0.h, bscore/BSStorage.h and bsscript/SaveFileHandleReaderWriter_9bab70.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_f_o2.cpp:823 resembles SetForEachShimFunctor::operator() (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412f9220.cpp:290 resembles BSTSetBase::QSize (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140202360.cpp:190 resembles BSTSetBase::ForEach (CC0-1.0); nothing was adapted from it
// BSSpinLock, BSSpinLockGuard, BSStorage, BSStorageDefs, ErrorCode, kNone, WriteValue: from bscore/BSSpinLockGuard_14b8dd0.h and bscore/BSStorage.h, labelled there
// VMHandle, SkyrimScript, SaveFileHandleReaderWriter: from bsscript/IObjectHandlePolicy.h and bsscript/SaveFileHandleReaderWriter_9bab70.h, labelled there
// SkyrimVM, SkyrimVM::logger, SkyrimVM::saveLoadInterface, SkyrimVM::impl, SkyrimVM::queuedWaitEventLock, SkyrimVM::queuedWaitCalls, SkyrimVM::queuedWaitMenuModeCalls, SkyrimVM::queuedWaitGameCalls, SkyrimVM::queuedLOSEventCheckLock, SkyrimVM::queuedLOSEventChecks, SkyrimVM::queuedOnUpdateEventLock, SkyrimVM::queuedOnUpdateEvents, SkyrimVM::queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine, UpdateDataEvent, SkyrimVM::registeredSleepEventsLock, SkyrimVM::registeredSleepEvents, SkyrimVM::renderSafeQueueLock, SkyrimVM::renderSafeQueueToReadFrom, SkyrimVM::renderSafeQueueToWriteTo, SkyrimVM::postRenderQueueLock, SkyrimVM::postRenderQueueToReadFrom, SkyrimVM::postRenderQueueToWriteTo, SkyrimVM::userLogMapLock, SkyrimVM::userLogMap, SkyrimVM::InventoryEventFilterMapLock, SkyrimVM::InventoryEventFilterMap, SkyrimVM::registeredStatsEventsLock, SkyrimVM::registeredStatsEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSetBase, BSTScatterTableBase, GetOccupied, ForEach, SetForEachShimFunctor, ForEachImpl, BeginImpl, EndImpl, QKey, QValue, QSize, QSizeImpl, ConstIterator, BSContainer, ForEachResult: SYMBOLS(tesv-2013-map)
// SaveGame, SaveScheduledEvents, SaveUserLogMap, SaveDeferredQueues, SaveQueuedLOSChecks, SaveSleepRegistrations, SaveStatsRegistrations, SaveInventoryEventFilters, SaveDeferredQueue, SaveAdditionalState, GetCurrentVMTime, GetCurrentVMMenuModeTime, GetCurrentVMGameTime: GUESS(low)
// SaveLoadInterface, Save, ScriptLogger, PostMessage, DeferredQueue, SaveMapState, SaveHandleState, SaveWaitState, SaveUpdateState, SaveEntry, SaveEntries, WaitQueue, UpdateQueue, UserLogMap, InventoryFilterMap, LOSCheckArray, Size, SavedHandleSection, SavedSectionB, SavedSectionC, SavedSectionD: GUESS(low)
// g_savedHandles, g_savedSectionB, g_savedSectionC, g_savedSectionD, kStop, kContinue, Entry, Visitor, visit, saved, storage, handles, now, maxDelay, vm, entries, count, size, capacity, freeCount, handle, next, current, end, occupied, first, start, last, it, result, shim: GUESS(low)
// g_text_19925a0, g_text_19925c0: GUESS(low) STANDIN
// a_storage, a_handles, a_measureOnly, a_queue, a_text, a_severity, a_now, a_maxDelay, a_vm, a_event, a_state, a_value, a_start, a_end, a_current, a_other, a_visit, a_key, unk00, unk000, unk08, unk14, unk220, unk289, unk6B4, unk71C, unk72C, unk760, unk76C, unk7D8, unk8910, unk8924, unk8958: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSStorage.h"
#include "bsscript/SaveFileHandleReaderWriter_9bab70.h"

// guess: writes a number of two bytes; only its use for the version is known here.
// noinline: own body at 0x9bb300; the image calls it out of line
template <>
BSStorageDefs::ErrorCode BSStorage::WriteValue(std::uint16_t a_value);

class IVirtualMachine;
class UpdateDataEvent;
struct DeferredQueue;

namespace BSContainer
{
    enum class ForEachResult : unsigned int
    {
        kStop,
        kContinue
    };
}

// Saves the whole state of the script machine in front of everything else.
class SaveLoadInterface
{
public:
    virtual ~SaveLoadInterface();  // 00
    virtual bool Save(BSStorage* a_storage, SkyrimScript::SaveFileHandleReaderWriter* a_handles, bool a_measureOnly) = 0;  // 01
};

struct ScriptLogger
{
    void PostMessage(const char* a_text, int a_severity);  // external: 0x1499d90
};

// What a walk over the user logs carries.
struct SaveMapState
{
    bool saved;          // 00
    BSStorage* storage;  // 08
};

// What a walk over entries that belong to a handle carries.
struct SaveHandleState
{
    bool saved;                                         // 00
    BSStorage* storage;                                 // 08
    SkyrimScript::SaveFileHandleReaderWriter* handles;  // 10
};

// What a walk over the waiting calls carries.
struct SaveWaitState
{
    // Starts without a failure.
    SaveWaitState(BSStorage* a_storage, std::uint32_t a_now, std::uint32_t a_maxDelay, IVirtualMachine* a_vm) :
        saved(true), storage(a_storage), now(a_now), maxDelay(a_maxDelay), vm(a_vm)
    {}

    bool saved;              // 00
    BSStorage* storage;      // 08
    std::uint32_t now;       // 10
    std::uint32_t maxDelay;  // 14
    IVirtualMachine* vm;     // 18
};

// What a walk over the scheduled updates carries.
struct SaveUpdateState
{
    // Starts without a failure.
    SaveUpdateState(BSStorage* a_storage, std::uint32_t a_now, std::uint32_t a_maxDelay,
        SkyrimScript::SaveFileHandleReaderWriter* a_handles, IVirtualMachine* a_vm) :
        saved(true), storage(a_storage), now(a_now), maxDelay(a_maxDelay), handles(a_handles), vm(a_vm)
    {}
    BSContainer::ForEachResult SaveEntry(UpdateDataEvent* const& a_event);  // external: 0x9e7290

    bool saved;                                         // 00
    BSStorage* storage;                                 // 08
    std::uint32_t now;                                  // 10
    std::uint32_t maxDelay;                             // 14
    SkyrimScript::SaveFileHandleReaderWriter* handles;  // 18
    IVirtualMachine* vm;                                // 20
};

class WaitQueue
{
public:
    void SaveEntries(SaveWaitState& a_state);  // compared: 0x9ea950

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t count;       // 10
    std::uint32_t unk14;       // 14
};

class UpdateQueue
{
public:
    // Saves the entries until one of them fails.
    void SaveEntries(SaveUpdateState& a_state) const;

    UpdateDataEvent** entries;  // 00
    std::uint8_t unk08[0x8];    // 08
    std::uint32_t count;        // 10
    std::uint32_t unk14;        // 14
};

struct UserLogMap
{
    void SaveEntries(SaveMapState& a_state);  // external: 0x9eb170
    // The number of entries.
    std::uint32_t Size() const { return capacity - freeCount; }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
};

struct InventoryFilterMap
{
    void SaveEntries(SaveHandleState& a_state);  // compared: 0x9eae70
    // The number of entries.
    std::uint32_t Size() const { return capacity - freeCount; }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
};

struct LOSCheckArray
{
    void SaveEntries(SaveHandleState& a_state);  // external: 0x9ea660

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t size;        // 10
};

// The table behind the sets of the script machine. An entry is in use while its next is set.
class BSTScatterTableBase
{
protected:
    struct Entry
    {
        // The key of the entry.
        const VMHandle& QKey() const { return handle; }
        // The value of the entry.
        const VMHandle& QValue() const { return handle; }

        VMHandle handle;
        Entry* next;
    };

    // The first entry in use from the given one on, or the end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    struct ConstIterator
    {
        // Stands on an entry, or at the end.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Stands on an entry, or at the end.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        // Whether the two stand on different entries.
        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        // The entry it stands on.
        const Entry& operator*() const { return *current; }
        // Goes on to the next entry.
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry* current;
        const Entry* end;
    };

    // The number of entries in use.
    std::uint32_t QSizeImpl() const { return capacity - freeCount; }

    // Stands on the first entry in use.
    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    // Stands behind the last entry.
    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

    // Passes each entry in use to the functor until it says stop.
    template <class Visitor>
    void ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator end = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != end && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).QKey(), (*it).QValue());
            ++it;
        }
    }

private:
    std::uint8_t unk00[0xC];   // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint8_t unk14[0x14];  // 14
    Entry* entries;            // 28
};

// A set of handles: the table without a value of its own.
class BSTSetBase : private BSTScatterTableBase
{
    template <class Visitor>
    class SetForEachShimFunctor
    {
    public:
        // Takes the functor of the set.
        explicit SetForEachShimFunctor(Visitor& a_visit) : visit(a_visit) {}

        // Passes the key on to the functor of the set.
        BSContainer::ForEachResult operator()(const VMHandle& a_key, const VMHandle&)
        {
            return visit(a_key);
        }

    private:
        Visitor& visit;
    };

public:
    // The number of elements.
    std::uint32_t QSize() const { return QSizeImpl(); }

    // Passes each element to the functor until it says stop.
    template <class Visitor>
    void ForEach(Visitor& a_visit) const
    {
        SetForEachShimFunctor<Visitor> shim(a_visit);
        ForEachImpl(shim);
    }
};

class SkyrimVM
{
public:
    bool SaveGame(BSStorage* a_storage, bool a_measureOnly);                                                             // compared: 0x9e4760
    bool SaveScheduledEvents(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);        // compared: 0x9e4c90
    bool SaveUserLogMap(BSStorage* a_storage);                                                                           // compared: 0x9e4ff0
    bool SaveDeferredQueues(BSStorage* a_storage);                                                              // compared: 0x9e5110
    bool SaveQueuedLOSChecks(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);        // compared: 0x9e5250
    bool SaveSleepRegistrations(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);     // compared: 0x9e5370
    bool SaveStatsRegistrations(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);     // compared: 0x9e5540
    bool SaveInventoryEventFilters(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);  // compared: 0x9e5710

private:
    bool SaveDeferredQueue(BSStorage* a_storage, DeferredQueue* a_queue);  // compared: 0x9e7bb0
    // noexcept: reads one number under a spin lock; nothing in it can throw.
    std::uint32_t GetCurrentVMTime() noexcept;
    // noexcept: reads one number under a spin lock; nothing in it can throw.
    std::uint32_t GetCurrentVMMenuModeTime() noexcept;
    // noexcept: reads one number under a spin lock; nothing in it can throw.
    std::uint32_t GetCurrentVMGameTime() noexcept;

    std::uint8_t unk000[0x210];                  // 000
    IVirtualMachine* impl;                       // 210
    SaveLoadInterface* saveLoadInterface;        // 218
    std::uint8_t unk220[0x68];                   // 220
    ScriptLogger logger;                         // 288
    std::uint8_t unk289[0x423];                  // 289
    BSSpinLock queuedWaitEventLock;              // 6AC
    std::uint8_t unk6B4[0x4];                    // 6B4
    WaitQueue queuedWaitCalls;                   // 6B8
    WaitQueue queuedWaitMenuModeCalls;           // 6D0
    WaitQueue queuedWaitGameCalls;               // 6E8
    BSSpinLock queuedLOSEventCheckLock;          // 700
    LOSCheckArray queuedLOSEventChecks;          // 708
    std::uint8_t unk71C[0x8];                    // 71C
    BSSpinLock queuedOnUpdateEventLock;          // 724
    std::uint8_t unk72C[0x4];                    // 72C
    UpdateQueue queuedOnUpdateEvents;            // 730
    UpdateQueue queuedOnUpdateGameEvents;        // 748
    std::uint8_t unk760[0x4];                    // 760
    BSSpinLock registeredSleepEventsLock;        // 764
    std::uint8_t unk76C[0x4];                    // 76C
    BSTSetBase registeredSleepEvents;            // 770
    BSSpinLock registeredStatsEventsLock;        // 7A0
    BSTSetBase registeredStatsEvents;            // 7A8
    std::uint8_t unk7D8[0x8100];                 // 7D8
    BSSpinLock renderSafeQueueLock;              // 88D8
    DeferredQueue* renderSafeQueueToReadFrom;    // 88E0
    DeferredQueue* renderSafeQueueToWriteTo;     // 88E8
    BSSpinLock postRenderQueueLock;              // 88F0
    DeferredQueue* postRenderQueueToReadFrom;    // 88F8
    DeferredQueue* postRenderQueueToWriteTo;     // 8900
    BSSpinLock userLogMapLock;                   // 8908
    std::uint8_t unk8910[0x8];                   // 8910
    UserLogMap userLogMap;                       // 8918
    std::uint8_t unk8924[0x2C];                  // 8924
    BSSpinLock InventoryEventFilterMapLock;      // 8950
    std::uint8_t unk8958[0x8];                   // 8958
    InventoryFilterMap InventoryEventFilterMap;  // 8960
};

// The other parts of the saved script state.
struct SavedHandleSection
{
    bool Save(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);  // external: 0x9af850
};
struct SavedSectionB
{
    bool Save(BSStorage* a_storage);  // external: 0x9c1e60
};
struct SavedSectionC
{
    bool Save(BSStorage* a_storage);  // external: 0x9c7060
};
struct SavedSectionD
{
    bool Save(BSStorage* a_storage);  // external: 0x9cd610
};

extern SavedHandleSection* g_savedHandles;
extern SavedSectionB* g_savedSectionB;
extern SavedSectionC* g_savedSectionC;
extern SavedSectionD* g_savedSectionD;

bool SaveAdditionalState(BSStorage* a_storage);  // external: 0xa329b0

extern const char g_text_19925a0[];
extern const char g_text_19925c0[];
