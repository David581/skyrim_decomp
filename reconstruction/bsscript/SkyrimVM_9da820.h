// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original declaration view.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// VMHandle, TESForm, SkyrimVM::InventoryEventFilterMapLock, FormType::FormList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formID, TESForm::formType, TESForm::GetFormID, CRC32Calculator::SizeOf32, CRC32Calculator::SizeOf64, MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTScatterTable capacity, free, good, sentinel, entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::AddInventoryEventFilter, SkyrimVM::RemoveInventoryEventFilter, SkyrimVM::InventoryFilter, InventoryFilter::InventoryFilter: SYMBOLS(tesv-2013-map)
// InventoryFilter::AddFilter, InventoryFilter::RemoveFilter, InventoryFilter::QHasFilters: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, its constructors, operator=, operator->, operator!, safe-bool conversion: SYMBOLS(tesv-2013-map)
// BSTSmartPointerIntrusiveRefCount, Acquire, Release: SYMBOLS(tesv-2013-map)
// BSTHashMap, GetAt, Remove, SetAt, BSTSet, RemoveElement, QSize: SYMBOLS(tesv-2013-map)
// BSTScatterTableBase, SetAtImpl, Rehash, NoOpPreviousValueFunctor, QTerminatorAddr, deadbeef, BSTScatterTableEntry, SetValue: SYMBOLS(tesv-2013-map)
// SkyrimVM::inventoryEventFilters, InventoryFilter::refCount, forms, formLists, BSTSetEntry, BSTSet::Insert, Construct, HashKey, DestructEntry, UnspecifiedBool, SafeBoolTrue, unknown fields: GUESS(low)
// Only the SkyrimVM members are compared; the container bodies reconstruct the template code they call.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, BSAutoLockDefaultPolicy: SYMBOLS(tesv-2013-map)
// owningThread, lockCount, lock, mutex: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;
    void Unlock()
    {
        // Check ownership after reads made under the lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the owner clearance before releasing the last hold.
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);  // Release only the final lock hold.
            } else {
                _InterlockedDecrement(&lockCount);  // Atomically drop one recursive hold.
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

template <class Mutex>
struct BSAutoLockDefaultPolicy
{
    static void Lock(Mutex& mutex) { mutex.Lock(); }
    static void Unlock(Mutex& mutex) { mutex.Unlock(); }
};

template <class Mutex, template <class> class AutoLockPolicy = BSAutoLockDefaultPolicy>
class BSAutoLock
{
public:
    explicit BSAutoLock(Mutex& mutex) : lock(&mutex) { AutoLockPolicy<Mutex>::Lock(*lock); }
    explicit BSAutoLock(Mutex* mutex) : lock(mutex) { AutoLockPolicy<Mutex>::Lock(*mutex); }

    ~BSAutoLock()
    {
        if (lock) {
            AutoLockPolicy<Mutex>::Unlock(*lock);
        }
    }

private:
    Mutex* lock;
};

using VMHandle = std::uint64_t;

class TESForm
{
public:
    std::uint32_t GetFormID() const { return formID; }

    std::uint8_t unknown000[0x14];
    std::uint32_t formID;      // 14
    std::uint8_t unknown018[2];
    std::uint8_t formType;     // 1A
};

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& result, std::uint32_t key);
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

inline std::uint32_t HashKey(std::uint32_t key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, key);
    return hash;
}

inline std::uint32_t HashKey(std::uint64_t key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, key);
    return hash;
}

// Intrusive reference policy: the pointee keeps its own interlocked count.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* object)
    {
        _InterlockedIncrement(&object->refCount);  // Take one more shared reference.
    }

    static void Release(T* object)
    {
        if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {  // The last owner frees the object.
            delete object;
        }
    }
};

template <class T, template <class> class RefCountPolicy = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pointer(nullptr) {}

    explicit BSTSmartPointer(T* object) : pointer(object)
    {
        if (pointer) {
            RefCountPolicy<T>::Acquire(pointer);
        }
    }

    BSTSmartPointer(const BSTSmartPointer& other) : pointer(other.pointer)
    {
        if (pointer) {
            RefCountPolicy<T>::Acquire(pointer);
        }
    }

    ~BSTSmartPointer()
    {
        if (pointer) {
            RefCountPolicy<T>::Release(pointer);
        }
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        T* const incoming = other.pointer;
        if (incoming != pointer) {
            T* const old = pointer;
            if (incoming) {
                RefCountPolicy<T>::Acquire(incoming);
            }
            pointer = incoming;
            if (old) {
                RefCountPolicy<T>::Release(old);
            }
        }
        return *this;
    }

    // Safe-bool conversion: a function pointer that is null exactly when the pointer is.
    using UnspecifiedBool = void (*)();
    operator UnspecifiedBool() const { return pointer ? &SafeBoolTrue : nullptr; }

    T* operator->() const { return pointer; }
    bool operator!() const { return pointer == nullptr; }

private:
    static void SafeBoolTrue() {}

    T* pointer;
};

template <class Key, class Value>
struct BSTScatterTableEntry
{
    void Construct(const Key& newKey, const Value& newValue, BSTScatterTableEntry* newNext)
    {
        key = newKey;
        new (&value) Value(newValue);
        next = newNext;
    }

    template <class Functor>
    void SetValue(const Value& newValue, Functor& previousValue)
    {
        previousValue = value;
        value = newValue;
    }

    Key key;                      // 00
    Value value;                  // 08
    BSTScatterTableEntry* next;   // 10
};

template <class Key>
struct BSTSetEntry
{
    void Construct(const Key& newKey, const Key&, BSTSetEntry* newNext)
    {
        key = newKey;
        next = newNext;
    }

    template <class Functor>
    void SetValue(const Key&, Functor&)
    {
    }

    Key key;            // 00
    BSTSetEntry* next;  // 08
};

// The table part shared by the maps and sets of this unit: a chained table whose free slots
// have a null next pointer and whose chains end at the terminator address.
template <class Entry>
class BSTScatterTableBase
{
public:
    struct NoOpPreviousValueFunctor
    {
        template <class Value>
        void operator=(const Value&)
        {
        }
    };

    BSTScatterTableBase() : capacity(0), free(0), good(0), sentinel(QTerminatorAddr()), entries(nullptr) {}
    ~BSTScatterTableBase();

    std::uint32_t QSize() const { return capacity - free; }

    // Chains end at this address instead of a null pointer, so a null next marks a free slot.
    static Entry* QTerminatorAddr()
    {
        static std::uint8_t deadbeef[] = { 0xDE, 0xAD, 0xBE, 0xEF };
        return reinterpret_cast<Entry*>(deadbeef);
    }

    template <class Key, class Value, class Functor>
    // noinline: out-of-line calls to this member in the pinned image
    __declspec(noinline) bool SetAtImpl(const Key& key, const Value& value, Functor& previousValue);

    void Rehash();

    std::uint32_t unknown00;  // 00
    std::uint32_t capacity;   // 04
    std::uint32_t free;       // 08
    std::uint32_t good;       // 0C
    Entry* sentinel;          // 10
    std::uint64_t unknown18;  // 18
    Entry* entries;           // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    using Entry = BSTScatterTableEntry<Key, Value>;

    // The image keeps GetAt and Remove out of line, shared by several SkyrimVM members of the
    // original translation unit; this unit holds only one of those callers.
    // noinline: out-of-line calls to this member in the pinned image
    __declspec(noinline) bool GetAt(const Key& key, Value& value) const;

    // noinline: out-of-line calls to this member in the pinned image
    __declspec(noinline) bool Remove(const Key& key);

    bool SetAt(const Key& key, const Value& value)
    {
        typename BSTScatterTableBase<Entry>::NoOpPreviousValueFunctor previousValue;
        return table.SetAtImpl(key, value, previousValue);
    }

    std::uint32_t QSize() const { return table.QSize(); }

private:
    static void DestructEntry(Entry* entry);

    std::uint64_t unknown00;           // 00
    BSTScatterTableBase<Entry> table;  // 08
};

template <class Key>
class BSTSet
{
public:
    using Entry = BSTSetEntry<Key>;

    bool Insert(const Key& key)
    {
        typename BSTScatterTableBase<Entry>::NoOpPreviousValueFunctor previousValue;
        return table.SetAtImpl(key, key, previousValue);
    }

    bool RemoveElement(const Key& key);

    std::uint32_t QSize() const { return table.QSize(); }

private:
    std::uint64_t unknown00;           // 00
    BSTScatterTableBase<Entry> table;  // 08
};

template <class Entry>
template <class Key, class Value, class Functor>
// noinline: out-of-line calls to this member in the pinned image
__declspec(noinline) bool BSTScatterTableBase<Entry>::SetAtImpl(const Key& key, const Value& value, Functor& previousValue)
{
    const std::uint32_t hash = HashKey(key);
    for (;;) {
        if (entries) {
            const std::uint32_t mask = capacity - 1;
            Entry* const entry = &entries[hash & mask];
            if (!entry->next) {
                entry->Construct(key, value, sentinel);
                --free;
                return true;
            }

            Entry* current = entry;
            do {
                if (current->key == key) {
                    current->SetValue(value, previousValue);
                    return true;
                }
                current = current->next;
            } while (current != sentinel);

            if (free) {
                Entry* freeEntry = nullptr;
                do {
                    good = (good - 1) & mask;
                    if (!entries[good].next) {
                        freeEntry = &entries[good];
                    }
                } while (!freeEntry);
                --free;

                Entry* home = &entries[HashKey(entry->key) & (capacity - 1)];
                if (entry == home) {
                    // The slot holds the head of its own chain: link the new entry behind it.
                    freeEntry->Construct(key, value, entry->next);
                    entry->next = freeEntry;
                } else {
                    // The slot holds an entry of another chain: move that entry out first.
                    while (home->next != entry) {
                        home = home->next;
                    }
                    std::memcpy(freeEntry, entry, sizeof(Entry));
                    home->next = freeEntry;
                    entry->Construct(key, value, sentinel);
                }
                return true;
            }
        }
        Rehash();
    }
}

template <class Key, class Value>
bool BSTHashMap<Key, Value>::GetAt(const Key& key, Value& value) const
{
    const std::uint32_t hash = HashKey(key);
    if (!table.entries) {
        return false;
    }

    const Entry* entry = &table.entries[hash & (table.capacity - 1)];
    if (!entry->next) {
        return false;
    }

    while (entry->key != key) {
        entry = entry->next;
        if (entry == table.sentinel) {
            return false;
        }
    }
    value = entry->value;
    return true;
}

template <class Key, class Value>
bool BSTHashMap<Key, Value>::Remove(const Key& key)
{
    const std::uint32_t hash = HashKey(key);
    if (!table.entries) {
        return false;
    }

    Entry* entry = &table.entries[hash & (table.capacity - 1)];
    if (!entry->next) {
        return false;
    }

    Entry* previous = nullptr;
    do {
        if (entry->key == key) {
            Entry* const next = entry->next;
            if (next == table.sentinel) {
                if (previous) {
                    previous->next = table.sentinel;
                }
                DestructEntry(entry);
            } else {
                DestructEntry(entry);
                memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                next->next = nullptr;
            }
            ++table.free;
            return true;
        }
        previous = entry;
        entry = entry->next;
    } while (entry != table.sentinel);
    return false;
}

template <class Key>
bool BSTSet<Key>::RemoveElement(const Key& key)
{
    const std::uint32_t hash = HashKey(key);
    if (!table.entries) {
        return false;
    }

    Entry* entry = &table.entries[hash & (table.capacity - 1)];
    if (!entry->next) {
        return false;
    }

    Entry* previous = nullptr;
    while (entry->key != key) {
        previous = entry;
        entry = entry->next;
        if (entry == table.sentinel) {
            return false;
        }
    }

    Entry* const next = entry->next;
    if (next == table.sentinel) {
        if (previous) {
            previous->next = table.sentinel;
        }
        entry->next = nullptr;
    } else {
        entry->next = nullptr;
        memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
        next->next = nullptr;
    }
    ++table.free;
    return true;
}

// FormType::FormList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
enum class FormType : std::uint8_t
{
    FormList = 0x5B
};

// MemoryManager, Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// EnsureInitialized, filterAllocator, allocatorState: GUESS(low)
class MemoryManager
{
public:
    void EnsureInitialized(std::uint32_t& state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool aligned);
};

extern MemoryManager filterAllocator;
extern std::uint32_t allocatorState;

class SkyrimVM
{
public:
    class InventoryFilter
    {
    public:
        InventoryFilter() : refCount(0) {}

        static void* operator new(std::size_t size) throw()
        {
            if (allocatorState != 2) {
                filterAllocator.EnsureInitialized(allocatorState);
            }
            return filterAllocator.Allocate(static_cast<std::uint32_t>(size), 0, false);
        }

        static void operator delete(void* storage, std::size_t size) noexcept;

        void AddFilter(const TESForm& filter)
        {
            if (static_cast<FormType>(filter.formType) == FormType::FormList) {
                formLists.Insert(filter.GetFormID());
            } else {
                forms.Insert(filter.GetFormID());
            }
        }

        void RemoveFilter(const TESForm& filter)
        {
            formLists.RemoveElement(filter.GetFormID());
            forms.RemoveElement(filter.GetFormID());
        }

        bool QHasFilters() const
        {
            return forms.QSize() || formLists.QSize();
        }

        // volatile: the reference count is updated through interlocked operations.
        volatile long refCount;           // 00
        std::uint32_t unknown04;          // 04
        BSTSet<std::uint32_t> forms;      // 08
        BSTSet<std::uint32_t> formLists;  // 38
    };

    void AddInventoryEventFilter(VMHandle handle, const TESForm& filter);
    void RemoveInventoryEventFilter(VMHandle handle, const TESForm& filter);

private:
    std::uint8_t unknown0000[0x8950];
    BSSpinLock InventoryEventFilterMapLock;                                        // 8950
    BSTHashMap<VMHandle, BSTSmartPointer<InventoryFilter>> inventoryEventFilters;  // 8958
};

static_assert(sizeof(SkyrimVM::InventoryFilter) == 0x68, "Inventory filter layout");
