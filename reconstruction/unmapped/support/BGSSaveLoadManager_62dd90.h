// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout and the member names follow the merged skyrim_shared/saveload/BGSSaveLoadManager.h.
// Adapted bodies: FixedString260::~FixedString260 from skyrim_shared/saveload/BGSSaveLoadManager.h (MIT), with the test that the image has
// BGSSaveLoadManager: EXE_RTTI STANDIN; its bases and their offsets are those of the run-time type information. Declared again because the merged skyrim_shared/saveload/BGSSaveLoadManager.h has no destructor and holds the event flag, the two tables and the arrays in types that destroy themselves in another way
// BGSSaveLoadManager::~BGSSaveLoadManager, BGSSaveLoadManager::Thread: CRASHLOGGER_PDB(59818@2026.10.24)
// playerIDNameMap, saveGameList, thread, isRunnning, isBusy, haveTask, asyncSaveLoadOperationQueue, unk0A0, unk0A8, unk0E0, unk118, unk120, unk130, unk250, unk258, unk260, unk2B0, unk2B2, unk2C0, unk2D8, unk2F0, unk370: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header
// BSSaveDataEvent, BSSystemEvent, BGSSaveLoadManagerEvent, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the events are declared only
// BSTEventSource, sinks, pendingRegisters, pendingUnregisters, lock, notifying, BSTMessageQueue, BSTCommonMessageQueue, BSTCommonStaticMessageQueue, Push, TryPush, Pop, TryPop, PushInternal, PopInternal, a_obj, queueBuffer, numEntries, pushIdx, popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged header, with the destructors that the image uses
// currentCharacterID, currentCharacterModded, displayCharacterID, displayCharacterModded, loadedEntries, saveCount, tickCount, pendingSaveEntry, BGSSaveLoadFileEntry: CRASHLOGGER_PDB(59818@2026.10.24); the entry is known here by its size and its destructor
// FixedString260, buffer, text, length, capacity, lastFile, Function623930, a_list: GUESS(low); as in the merged header
// EventFlag, EventFlag::handle, Set, NameMap, VisitName62f270, a_slot, a_data, unk70, SaveTable62c000, unk00, size, freeCount, lastFree, sentinel, unk18, entries, LoadedEntries62bb20, unk08: GUESS(low) STANDIN
// SystemEventSource, SaveDataEventSource, listeners, GetProcessUtility1598ef0, GetSaveDataUtility159a8d0, RemoveListener1b5f10, RemoveListener6309a0, StopNameEvents967680, a_source, a_sink: GUESS(low)
// bgs, saveload, Request, BSTSmartPointer: EXE_RTTI; declared only, the queues hold pointers to them
// BSThread, BSTEventSink, BSTArray, BSTArray_1c6510, CallbackTable62ae20: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSThread_ce4190.h"
#include "unmapped/support/BSTArray_1c6510.h"
#include "unmapped/support/CallbackTable62ae20.h"

struct BGSSaveLoadManagerEvent;
struct BSSaveDataEvent;
struct BSSystemEvent;

struct RaceSexMenuEvent
{
    struct NameChangedEvent;
};

namespace bgs
{
namespace saveload
{
class Request;
}
}  // namespace bgs

template <class T>
class BSTSmartPointer;

// Sends events of one kind to the sinks that asked for them.
template <class Event>
class BSTEventSource
{
public:
    ~BSTEventSource();  // callee at 0x62be10

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    std::uint32_t                  lock[2];             // 48
    bool                           notifying;           // 50
};

// Hands messages from one thread to another.
template <class T>
class BSTMessageQueue
{
public:
    // Nothing to give back.
    virtual ~BSTMessageQueue() {}        // 00
    virtual bool Push(T* a_obj) = 0;     // 01
    virtual bool TryPush(T* a_obj) = 0;  // 02
    virtual bool Pop(T* a_obj) = 0;      // 03
    virtual bool TryPop(T* a_obj) = 0;   // 04
};

// A message queue behind a lock.
template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    bool Push(T* a_obj) override;             // 01
    bool TryPush(T* a_obj) override;          // 02
    bool Pop(T* a_obj) override;              // 03
    bool TryPop(T* a_obj) override;           // 04
    virtual bool PushInternal(T* a_obj) = 0;  // 05
    virtual bool PopInternal(T* a_obj) = 0;   // 06

    std::uint32_t lock;  // 08
};

// A message queue with room for SIZE messages, each a pointer.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    bool PushInternal(T* a_obj) override;  // 05
    bool PopInternal(T* a_obj) override;   // 06

    char          queueBuffer[SIZE * sizeof(void*)];  // 10
    std::uint32_t numEntries;                         // 50 for the queues used here
    std::uint32_t pushIdx;                            // 54
    std::uint32_t popIdx;                             // 58
};
static_assert(sizeof(BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8>) == 0x60, "BSTCommonStaticMessageQueue size");

// What the manager knows of one save file.
class BGSSaveLoadFileEntry
{
public:
    ~BGSSaveLoadFileEntry();  // callee at 0x614570

    std::uint64_t unk00[15];  // 00
};
static_assert(sizeof(BGSSaveLoadFileEntry) == 0x78, "BGSSaveLoadFileEntry size");

// A string held in its own fixed buffer.
struct FixedString260
{
    // Forgets the text; the buffer goes with the object.
    ~FixedString260()
    {
        if (text) {
            text = nullptr;
        }
    }

    char          buffer[260];  // 000
    char*         text;         // 108
    std::uint16_t length;       // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");

// Owns the handle of a system event flag.
class EventFlag
{
public:
    // Gives the handle back to the system.
    ~EventFlag() { CloseHandle(handle); }

    // Wakes whoever waits for the flag.
    void Set() { SetEvent(handle); }

    HANDLE handle;  // 00
};

// Called for each entry of the name table before it goes away.
void VisitName62f270(TableSlot62ae20<Item62ae20>* a_slot, Item62ae20* a_data);  // callee at 0x62f270

// The names of the players by their number.
struct NameMap : CallbackTable62ae20<Item62ae20>
{
    // Drops every entry and the storage.
    ~NameMap() { Clear(&VisitName62f270, true); }
};
static_assert(sizeof(NameMap) == 0x28, "NameMap size");

// A second hash table of the manager.
struct SaveTable62c000
{
    ~SaveTable62c000();  // callee at 0x62c000

    std::uint32_t unk00;      // 00
    std::uint32_t size;       // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    void*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};
static_assert(sizeof(SaveTable62c000) == 0x28, "SaveTable62c000 size");

// The array of the entries read so far; its merged destructor is that of PairArray<Element62bb20> in bscore/Element575560.h.
struct LoadedEntries62bb20
{
    ~LoadedEntries62bb20();  // callee at 0x62bb20

    void*         entries;  // 00
    std::uint64_t unk08;    // 08
    std::uint32_t size;     // 10
};
static_assert(sizeof(LoadedEntries62bb20) == 0x18, "LoadedEntries62bb20 size");

// Two system services whose event source follows a first word.
struct SystemEventSource
{
    void*                         unk00;      // 00
    BSTEventSource<BSSystemEvent> listeners;  // 08
};

struct SaveDataEventSource
{
    void*                           unk00;      // 00
    BSTEventSource<BSSaveDataEvent> listeners;  // 08
};

SystemEventSource*   GetProcessUtility1598ef0();   // callee at 0x1598ef0
SaveDataEventSource* GetSaveDataUtility159a8d0();  // callee at 0x159a8d0

void RemoveListener1b5f10(BSTEventSource<BSSystemEvent>* a_source, BSTEventSink<BSSystemEvent>* a_sink);      // callee at 0x1b5f10
void RemoveListener6309a0(BSTEventSource<BSSaveDataEvent>* a_source, BSTEventSink<BSSaveDataEvent>* a_sink);  // callee at 0x6309a0

// guess: ends the listening to the name changes.
void StopNameEvents967680(BSTEventSink<RaceSexMenuEvent::NameChangedEvent>* a_sink);  // callee at 0x967680

// Keeps the list of saves and works through the requests to save and load.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSource<BGSSaveLoadManagerEvent>,           // 018
    public BSTEventSink<BSSystemEvent>                        // 010
{
public:
    // The thread that works through the requests handed to it.
    class Thread : public BSThread
    {
    public:
        bool                                                                    isRunnning;                   // 50
        bool                                                                    isBusy;                       // 51
        EventFlag                                                               haveTask;                     // 58
        BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8> asyncSaveLoadOperationQueue;  // 60
    };
    static_assert(sizeof(Thread) == 0xC0, "BGSSaveLoadManager::Thread size");

    ~BGSSaveLoadManager() override;  // compared: 0x6220c0, and 0x62dd90 (scalar deleting destructor)

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_source) override;                                            // 0x626380
    BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_source) override;  // 0x6269b0
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_source) override;                                                // 0x626ab0

    void Function623930(BSTArray<BGSSaveLoadFileEntry*>* a_list);  // callee at 0x623930

    std::uint64_t                                                           unk70;                   // 070
    NameMap                                                                 playerIDNameMap;         // 078
    std::uint64_t                                                           unk0A0;                  // 0A0
    SaveTable62c000                                                         unk0A8;                  // 0A8
    std::uint32_t                                                           currentCharacterID;      // 0D0
    std::uint32_t                                                           currentCharacterModded;  // 0D4
    std::uint32_t                                                           displayCharacterID;      // 0D8
    std::uint32_t                                                           displayCharacterModded;  // 0DC
    std::uint64_t                                                           unk0E0;                  // 0E0
    LoadedEntries62bb20                                                     loadedEntries;           // 0E8
    BSTArray<BGSSaveLoadFileEntry*>                                         saveGameList;            // 100
    std::uint8_t                                                            unk118;                  // 118
    std::uint32_t                                                           saveCount;               // 11C
    std::uint8_t                                                            unk120;                  // 120
    std::uint64_t                                                           tickCount;               // 128
    std::uint8_t                                                            unk130;                  // 130
    FixedString260                                                          lastFile;                // 138
    std::int32_t                                                            unk250;                  // 250
    void*                                                                   unk258;                  // 258
    std::uint64_t                                                           unk260[0xA];             // 260
    std::uint16_t                                                           unk2B0;                  // 2B0
    bool                                                                    unk2B2;                  // 2B2
    BGSSaveLoadFileEntry*                                                   pendingSaveEntry;        // 2B8
    BSTArray_1c6510                                                         unk2C0;                  // 2C0
    BSTArray_1c6510                                                         unk2D8;                  // 2D8
    std::uint8_t                                                            unk2F0;                  // 2F0
    Thread                                                                  thread;                  // 2F8
    BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8> unk370;                  // 3B8
};
static_assert(offsetof(BGSSaveLoadManager, playerIDNameMap) == 0x78, "BGSSaveLoadManager::playerIDNameMap offset");
static_assert(offsetof(BGSSaveLoadManager, unk0A8) == 0xA8, "BGSSaveLoadManager::unk0A8 offset");
static_assert(offsetof(BGSSaveLoadManager, saveGameList) == 0x100, "BGSSaveLoadManager::saveGameList offset");
static_assert(offsetof(BGSSaveLoadManager, lastFile) == 0x138, "BGSSaveLoadManager::lastFile offset");
static_assert(offsetof(BGSSaveLoadManager, pendingSaveEntry) == 0x2B8, "BGSSaveLoadManager::pendingSaveEntry offset");
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "BGSSaveLoadManager::thread offset");
static_assert(offsetof(BGSSaveLoadManager, unk370) == 0x3B8, "BGSSaveLoadManager::unk370 offset");
static_assert(sizeof(BGSSaveLoadManager) == 0x418, "BGSSaveLoadManager size");
