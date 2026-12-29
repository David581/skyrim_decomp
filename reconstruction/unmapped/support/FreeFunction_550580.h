// Source exposure: mixed (CommonLibSSE-NG lock declarations; the merged BGSSynchronizedAnimationInstance_54d4c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and guard are the shared declarations; the record array follows the merged header's layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function550580, Handle_550580, Actor_550580, Record_550580, Instance_550580, InstanceRef_550580, Iterator_550580, Records_550580, Instances_550580, Manager_550580, Value, Current, AddReference_550580, RemoveReference_550580, HasRecord, g_nullHandle_550580: GUESS(low) STANDIN
// value, flag6c, handle, actor, unk10, ptr, current, capacity, heap, local, size, data, entries, lock, records, instances, unk00, unk04, unk0C, unk18, a_current, a_rhs, a_other, a_handle, a_instance: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include <cstddef>
#include <cstdint>

extern std::uint32_t g_nullHandle_550580;  // external: 0x219e55c

struct Handle_550580
{
    // Starts as the null handle.
    Handle_550580() : value(g_nullHandle_550580) {}
    // The raw handle value.
    std::uint32_t Value() const { return value; }

    std::uint32_t value;  // 00
};

struct Actor_550580
{
    std::uint8_t unk00[0x6C];  // 00
    std::uint8_t flag6c;       // 6C
};

struct Record_550580
{
    std::uint32_t handle;       // 00
    std::uint32_t unk04;        // 04
    Actor_550580* actor;        // 08
    std::uint64_t unk10;        // 10
};
static_assert(sizeof(Record_550580) == 0x18, "Record_550580 size");

template <class T>
class Iterator_550580
{
public:
    // Stands on an element.
    explicit Iterator_550580(T* a_current) : current(a_current) {}
    ~Iterator_550580() {}

    // The element the iterator stands on.
    T& operator*() const { return *current; }
    T* operator->() const { return current; }
    // Steps to the next element.
    Iterator_550580& operator++()
    {
        ++current;
        return *this;
    }
    // Reports whether the two stand on different elements.
    bool operator!=(const Iterator_550580& a_rhs) const { return current != a_rhs.current; }

    T* current;  // 00
};

// An array with inline room for three records.
struct Records_550580
{
    // The records, wherever they are kept.
    Record_550580* data() { return capacity < 0 ? reinterpret_cast<Record_550580*>(local) : heap; }
    // The first element, or nothing when there is none.
    Iterator_550580<Record_550580> begin()
    {
        if (!size) {
            return Iterator_550580<Record_550580>(nullptr);
        }
        return Iterator_550580<Record_550580>(data());
    }
    // One past the last element, or nothing when there is none.
    Iterator_550580<Record_550580> end()
    {
        if (!size) {
            return Iterator_550580<Record_550580>(nullptr);
        }
        return Iterator_550580<Record_550580>(data() + size);
    }

    std::int32_t capacity;  // 00
    union
    {
        Record_550580* heap;
        std::uint8_t   local[3 * sizeof(Record_550580)];
    };                   // 08
    std::uint32_t size;  // 50
};

class Instance_550580;

void AddReference_550580(Instance_550580* a_instance);     // external: 0xaa26b0
void RemoveReference_550580(Instance_550580* a_instance);  // external: 0xaa2770

class Instance_550580
{
public:
    bool HasRecord(const std::uint32_t& a_handle);     // external: 0x54d4c0

    // Under the read lock, the handle of the first record whose actor has the flag set.
    Handle_550580 Current()
    {
        BSReadLockGuard guard(lock);
        Handle_550580   result;
        for (Iterator_550580<Record_550580> it = records.begin(); it != records.end() && result.value == g_nullHandle_550580; ++it) {
            if (it->actor && it->actor->flag6c) {
                result.value = it->handle;
            }
        }
        return result;
    }

    std::uint8_t    unk00[0x10];  // 00
    BSReadWriteLock lock;         // 10
    std::uint8_t    unk18[0x8];   // 18
    Records_550580  records;      // 20
};
static_assert(offsetof(Instance_550580, records) == 0x20, "Instance_550580::records offset");

class InstanceRef_550580
{
public:
    // Holds a reference of its own.
    InstanceRef_550580(const InstanceRef_550580& a_other)
    {
        if (a_other.ptr) {
            AddReference_550580(a_other.ptr);
        }
        ptr = a_other.ptr;
    }
    ~InstanceRef_550580()
    {
        if (ptr) {
            RemoveReference_550580(ptr);
        }
    }

    Instance_550580* ptr;  // 00
};

struct Instances_550580
{
    // The element storage.
    InstanceRef_550580* data() { return entries; }
    // The first element, or nothing when there is none.
    Iterator_550580<InstanceRef_550580> begin()
    {
        if (!size) {
            return Iterator_550580<InstanceRef_550580>(nullptr);
        }
        return Iterator_550580<InstanceRef_550580>(data());
    }
    // One past the last element, or nothing when there is none.
    Iterator_550580<InstanceRef_550580> end()
    {
        if (!size) {
            return Iterator_550580<InstanceRef_550580>(nullptr);
        }
        return Iterator_550580<InstanceRef_550580>(data() + size);
    }

    InstanceRef_550580* entries;   // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10
};

class Manager_550580
{
public:
    Handle_550580 Function550580(const Handle_550580& a_handle);  // compared: 0x550580

    std::uint8_t     unk00[0x8];  // 00
    Instances_550580 instances;   // 08
    BSReadWriteLock  lock;        // 20
};
static_assert(offsetof(Manager_550580, lock) == 0x20, "Manager_550580::lock offset");
