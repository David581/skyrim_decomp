// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of 0x9ce0d0 (skyrim/papyrus/SoundCallbackMgr_9ce0d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_9caa60, Entry9caa60, BSCRC32, Callback9caa60, Payload9caa60, CallbackPtr9caa60, GetNewEntry, Grow, Function9caa60, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Payload9caa60
{
    ~Payload9caa60();

    std::uint8_t unk00[0x18];
};

struct Callback9caa60
{
    // volatile: intrusive reference count, changed only through _InterlockedIncrement and _InterlockedDecrement.
    volatile std::uint32_t refCount;  // 00
    std::uint32_t unk04;              // 04
    Payload9caa60 payload;            // 08
};

static_assert(sizeof(Callback9caa60) == 0x20, "Callback9caa60 size");

struct CallbackPtr9caa60
{
    Callback9caa60* ptr;
};

struct Entry9caa60
{
    std::uint32_t key;
    std::uint32_t unk04;
    Callback9caa60* value;
    Entry9caa60* next;
};

static_assert(sizeof(Entry9caa60) == 0x18, "Entry9caa60 size");

class Function_9caa60
{
public:
    static void ConstructEntry(Entry9caa60* a_slot, const std::uint32_t& a_key, const CallbackPtr9caa60& a_value,
        Entry9caa60* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value.ptr;
        if (a_value.ptr != nullptr) {
            // Increment intrusive callback reference count on insert.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_value.ptr->refCount));
        }
        a_slot->next = a_next;
    }

    static void AssignValue(Entry9caa60* a_slot, const CallbackPtr9caa60& a_value)
    {
        Callback9caa60* incoming = a_value.ptr;
        Callback9caa60* current = a_slot->value;
        if (incoming != current) {
            if (incoming != nullptr) {
                // Increment intrusive callback reference count before overwriting.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&incoming->refCount));
            }
            a_slot->value = incoming;
            // Decrement intrusive callback reference count and delete when zero.
            if (current != nullptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(&current->refCount)) == 0) {
                delete current;
            }
        }
    }

    Entry9caa60* GetNewEntry(Entry9caa60* a_table)
    {
        Entry9caa60* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry9caa60* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function9caa60(const std::uint32_t& a_key, const CallbackPtr9caa60& a_value, bool* a_replaced);  // compared: 0x9caa60

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry9caa60* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry9caa60* entries;      // 20
};

static_assert(offsetof(Function_9caa60, entries) == 0x20, "Function_9caa60::entries offset");
