// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via GFxASCharacter.h and GASObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxCharacter, GASObjectInterface: declared and labelled in the included GFxASCharacter.h and GASObject.h
// GFxASCharacter_d35d60, GASEnvironment_d35d60, GASValue_d35d60, EventKey_d35d60, EventHandlerList_d35d60, EventHandlerPair_d35d60, EventHandlerEntry_d35d60, EventHandlerTable_d35d60, EventHandlerHash_d35d60: STANDIN GUESS(low)
// GMemory, GMemory::pGlobalHeap, GMemoryHeap, AllocInfo: from GArrayDataBase_e5f480.h, labelled there
// EventHandlerRef_d35d60, AddEventHandler, CopyFrom, GetHash, kHasKey, kAllocationType, kUnused, kEndOfChain, Resize, PushBack, Assign, Add, FindIndex, Set, ref, natural, a_other, a_owner, a_size, a_list, a_heapOwner, a_newSize, a_value, a_handlers, a_ref, a_hash, a_handler: GUESS(low)
// InvokeEventHandlers, Invoke_d26750, FindIndex_d30130, FindPair, Get, HandlerKey, GetTopIndex, code, unk04, unk08, unk0A, unk0B, unk0C, unk0D, data, size, capacity, key, handlers, next, hash, pair, mask, entries, table, stackTop, stackPageStart, pageCount, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk0B0, unk0B8, unk0C0, unk0C8, unk0D0, unk0D8, eventHandlers, unk0E8, unk0F0, unk0F8, unk100, unk108: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GArrayDataBase_e5f480.h"
#include "GASObject.h"
#include "GFxASCharacter.h"

// A script value; only its size is known here.
struct GASValue_d35d60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18

    // The constructor that makes a copy at a place.
    void CopyFrom(const GASValue_d35d60& a_other);  // callee at 0xd0b700, declared only; the CrashLogger PDB calls it GASValue::AssignFrom
};
static_assert(sizeof(GASValue_d35d60) == 0x20, "GASValue_d35d60 size");

// A partial view of the script environment: its paged value stack.
struct GASEnvironment_d35d60
{
    // Index of the top stack entry: 32 values per page.
    int GetTopIndex() const
    {
        return static_cast<int>(pageCount - 1) * 32 + static_cast<int>(stackTop - stackPageStart) + 1;
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    GASValue_d35d60* stackTop;  // 10
    GASValue_d35d60* stackPageStart;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t pageCount;  // 38
};
static_assert(offsetof(GASEnvironment_d35d60, pageCount) == 0x38, "pageCount offset");

// The key of an event handler list: an event code and its detail.
struct EventKey_d35d60
{
    explicit EventKey_d35d60(std::uint32_t a_code) :
        code(a_code), unk04(0), unk08(0), unk0A(0), unk0B(0xFF), unk0C(0), unk0D(0)
    {}

    // The key its handlers are stored under: the codes 0x40 and 0x80 drop their detail.
    EventKey_d35d60 HandlerKey() const
    {
        if (code == 0x40 || code == 0x80) {
            return EventKey_d35d60(code);
        }
        return *this;
    }

    // Codes with this bit stand for a key of the keyboard, which counts as well.
    static constexpr std::uint32_t kHasKey = 0x20000;

    std::uint64_t GetHash() const
    {
        std::uint64_t hash = code;
        if (code & kHasKey) {
            hash ^= static_cast<std::int64_t>(static_cast<std::int16_t>(unk08));
        }
        return hash;
    }

    bool operator==(const EventKey_d35d60& a_other) const { return code == a_other.code && (!(code & kHasKey) || unk08 == a_other.unk08); }

    std::uint32_t code;  // 00
    std::uint32_t unk04;  // 04
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
};
static_assert(sizeof(EventKey_d35d60) == 0x10, "EventKey_d35d60 size");

struct EventHandlerList_d35d60
{
    EventHandlerList_d35d60() : data(nullptr), size(0), capacity(0) {}
    ~EventHandlerList_d35d60();                                                    // callee at 0xd30610, compared as ReleaseValuesd30610
    EventHandlerList_d35d60& operator=(const EventHandlerList_d35d60& a_other);  // callee at 0xd30b60, compared as Functiond30b60

    // A list gets its memory from the heap that its owner is in.
    static void* operator new(std::size_t a_size, const void* a_owner)
    {
        AllocInfo info(kAllocationType);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_owner, a_size, &info);
    }
    static void operator delete(void* a_list) { GMemory::pGlobalHeap->Free(a_list); }
    static void operator delete(void* a_list, const void*) { GMemory::pGlobalHeap->Free(a_list); }

    void Resize(const void* a_heapOwner, std::uint64_t a_newSize);  // callee at 0xd36f90, compared as ValueArrayd36f90::Resize

    // Adds a copy of the value at the end.
    void PushBack(const GASValue_d35d60& a_value)
    {
        Resize(this, size + 1);
        data[size - 1].CopyFrom(a_value);
    }

    static constexpr std::uint32_t kAllocationType = 0x143;

    GASValue_d35d60* data;  // 00
    std::uint64_t size;  // 08
    std::uint64_t capacity;  // 10
};

struct EventHandlerPair_d35d60
{
    EventKey_d35d60 key;  // 00
    EventHandlerList_d35d60 handlers;  // 10

    void Assign(const EventKey_d35d60& a_key, const EventHandlerList_d35d60& a_handlers)
    {
        key = a_key;
        handlers = a_handlers;
    }
};

struct EventHandlerEntry_d35d60
{
    static constexpr std::int64_t kUnused = -2;
    static constexpr std::int64_t kEndOfChain = -1;

    std::int64_t next;  // 00
    std::uint64_t hash;  // 08
    EventHandlerPair_d35d60 pair;  // 10
};
static_assert(sizeof(EventHandlerEntry_d35d60) == 0x38, "EventHandlerEntry_d35d60 size");

// The allocation extends the trailing array to the table's full size.
struct EventHandlerTable_d35d60
{
    std::uint64_t unk00;  // 00
    std::uint64_t mask;  // 08
    EventHandlerEntry_d35d60 entries[1];  // 10
};

// A key and a list that are not in a table yet.
struct EventHandlerRef_d35d60
{
    EventHandlerRef_d35d60(const EventKey_d35d60& a_key, const EventHandlerList_d35d60& a_handlers) : key(&a_key), handlers(&a_handlers) {}

    const EventKey_d35d60* key;  // 00
    const EventHandlerList_d35d60* handlers;  // 08
};

// Event code to handler list hash.
struct EventHandlerHash_d35d60
{
    std::int64_t FindIndex_d30130(const EventKey_d35d60& a_key) const;  // callee at 0xd30130, declared only

    EventHandlerPair_d35d60* FindPair(const EventKey_d35d60& a_key) const
    {
        const std::int64_t index = FindIndex_d30130(a_key);
        if (index >= 0) {
            return &table->entries[index].pair;
        }
        return nullptr;
    }

    EventHandlerList_d35d60* Get(const EventKey_d35d60& a_key) const
    {
        EventHandlerPair_d35d60* pair = FindPair(a_key);
        return pair ? &pair->handlers : nullptr;
    }

    void Add(void* a_heapOwner, const EventHandlerRef_d35d60& a_ref, std::uint64_t a_hash);  // callee at 0xd2ff80, compared as an insert of GHashSetBase

    // The place of a key whose hash is known; negative when the table does not have it.
    std::int64_t FindIndex(const EventKey_d35d60& a_key, std::uint64_t a_hash) const
    {
        if (!table) {
            return -1;
        }
        const std::uint64_t natural = a_hash & table->mask;
        std::int64_t index = natural;
        const EventHandlerEntry_d35d60* entry = &table->entries[index];
        if (entry->next == EventHandlerEntry_d35d60::kUnused || entry->hash != natural) {
            return -1;
        }
        for (;;) {
            if (entry->hash == natural && entry->pair.key == a_key) {
                return index;
            }
            index = entry->next;
            if (index == EventHandlerEntry_d35d60::kEndOfChain) {
                return -1;
            }
            entry = &table->entries[index];
        }
    }

    // Puts a copy of the list under the key, in place of what was there.
    void Set(const EventHandlerRef_d35d60& a_ref, std::uint64_t a_hash)
    {
        const std::int64_t index = FindIndex(*a_ref.key, a_hash);
        if (index >= 0) {
            table->entries[index].pair.Assign(*a_ref.key, *a_ref.handlers);
        } else {
            Add(this, a_ref, a_hash);
        }
    }
    void Set(const EventKey_d35d60& a_key, const EventHandlerList_d35d60& a_handlers)
    {
        const EventHandlerRef_d35d60 ref(a_key, a_handlers);
        const std::uint64_t hash = a_key.GetHash();
        Set(ref, hash);
    }

    EventHandlerTable_d35d60* table;  // 00
};

// Calls a script function value; declared only.
bool Invoke_d26750(const GASValue_d35d60& a_function, GASValue_d35d60* a_result, GASObjectInterface* a_this,
    GASEnvironment_d35d60* a_env, int a_argCount, int a_firstArgIndex, const char* a_name);

// A partial view of a script-visible display character.
class GFxASCharacter_d35d60 : public GFxCharacter, public GASObjectInterface
{
public:
    bool InvokeEventHandlers(GASEnvironment_d35d60* a_env, const EventKey_d35d60& a_event);  // compared: 0xd35d60

    // Adds a handler for an event.
    void AddEventHandler(const EventKey_d35d60& a_event, const GASValue_d35d60& a_handler);  // compared: 0xd386e0

    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    EventHandlerHash_d35d60 eventHandlers;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
};
static_assert(offsetof(GFxASCharacter_d35d60, eventHandlers) == 0xE0, "eventHandlers offset");
static_assert(sizeof(GFxASCharacter_d35d60) == 0x110, "GFxASCharacter_d35d60 size");
