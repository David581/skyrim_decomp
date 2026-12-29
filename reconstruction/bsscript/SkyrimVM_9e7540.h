// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; sibling symbol-file names; bscore/BSFixedString.h, bscore/MemoryManager.h and bsscript/SkyrimVM_9e5840.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// LoadUpdate: from bsscript/SkyrimVM_9e5840.h, labelled there
// BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue, BSFixedString, BSFixedString::value, MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from bscore/BSStorage.h, bscore/BSFixedString.h and bscore/MemoryManager.h, labelled there
// EmptyHandle, PersistHandle, ConvertHandleToString, VMHandle, SkyrimScript, SaveFileHandleReaderWriter, ReadHandle: from bsscript/IObjectHandlePolicy.h, bsscript/SaveFileHandleReaderWriter_9bab70.h and bsscript/IHandleReaderWriter.h, labelled there
// SkyrimVM, SkyrimVM::impl, SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateDataEvent, updateType, timeToSendEvent, updateTime, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MoveUp, Push, Add, AddUninitialized: SYMBOLS(tesv-2013-map)
// FormatDiagnostic, UpdateQueue, ScriptLoadArrayAllocator, HeapArrayAllocator, Allocate, Reallocate, Deallocate, ArrayLength, Append, RegistrationPtr, RegistrationArray, ScriptVM, Slot01, Slot02, Post, g_updateLimitWarning, g_updateUnderflowWarning, handle, array, count, ptr, entries, capacity, length, allocator, index, data, added, UpdateDataEvent::operator new: GUESS(low)
// a_buffer, a_size, a_format, a_capacity, a_elementSize, a_front, a_shift, a_back, a_array, a_allocator, a_ptr, a_other, a_entry, a_message, a_level, a_deadline, a_interval, a_handle, a_single, a_index, a_handles, a_storage, a_now, a_limit, a_queue, unk0C: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "SkyrimVM_9e5840.h"

int FormatDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);

class ScriptLoadArrayAllocator
{
public:
    virtual bool Allocate(std::uint32_t a_capacity, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() = 0;
    // Has nothing of its own to free.
    virtual ~ScriptLoadArrayAllocator() {}
};

class HeapArrayAllocator : public ScriptLoadArrayAllocator
{
public:
    explicit HeapArrayAllocator(void* a_array) : array(a_array) {}
    bool Allocate(std::uint32_t a_capacity, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    void* array;  // 08
};

class ArrayLength
{
public:
    std::uint32_t Append(ScriptLoadArrayAllocator& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);

    std::uint32_t count;  // 00
};
template <class T>
class RegistrationPtr
{
public:
    explicit RegistrationPtr(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Shares the object.
    RegistrationPtr(const RegistrationPtr& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    // Lets the object go; the last holder deletes it.
    ~RegistrationPtr()
    {
        // The final atomic release owns destruction.
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    // The object held.
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};
template <class T>
class RegistrationArray
{
public:
    std::uint32_t AddUninitialized()
    {
        HeapArrayAllocator allocator(this);
        return length.Append(allocator, capacity, sizeof(T*));
    }

    // Adds the entry at the end and gives back its index.
    std::uint32_t Add(const RegistrationPtr<T>& a_entry)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != UINT32_MAX) {
            auto* const data = entries;
            ::new (&data[index]) RegistrationPtr<T>(a_entry);
        }
        return index;
    }

    RegistrationPtr<T>* entries;               // 00
    std::uint32_t capacity;    // 08
    char unk0C[4];             // 0C
    ArrayLength length;        // 10
};

extern const char g_updateLimitWarning[];
extern const char g_updateUnderflowWarning[];

class ScriptVM
{
public:
    virtual ~ScriptVM();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char* a_message, int a_level);
};

struct UpdateDataEvent
{
    // operator new: takes the memory from the heap of the game; the last holder gives it back with the global operator delete.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    UpdateDataEvent(std::uint32_t a_deadline, std::uint32_t a_interval, VMHandle a_handle, bool a_single) :
        refCount(0), updateType(a_single)
    {
        timeToSendEvent = a_deadline;
        updateTime = a_interval;
        handle = a_handle;
    }

    long refCount;                  // 00
    bool updateType;                // 04
    std::uint32_t timeToSendEvent;  // 08
    std::uint32_t updateTime;       // 0C
    VMHandle handle;                // 10
};

class UpdateQueue : public RegistrationArray<UpdateDataEvent>
{
public:
    // noexcept: the caller's exception map has no state transition at MoveUp while the
    // registration is live. A potentially throwing declaration adds one with identical caller code.
    // This models the call contract, not a proven spelling of the original declaration.
    std::uint32_t MoveUp(std::uint32_t a_index) noexcept;

    // Adds the event and moves it up to its place by time.
    bool Push(const RegistrationPtr<UpdateDataEvent>& a_entry)
    {
        const std::uint32_t index = Add(a_entry);
        const bool added = index != UINT32_MAX;
        if (added) {
            MoveUp(index);
        }
        return added;
    }
};
