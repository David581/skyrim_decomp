// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// EventSourceSendInl_01: GUESS(low) STANDIN; stand-in event-source dispatch shard
// Lock, GuardInl, ArrayFunctor, ArrayBase, ArrayStorage, LockedArray, EntryIter, Listener, EventSource: GUESS(low) STANDIN; partial stand-in helper types
// Acquire, Unlock, Allocate, Reallocate, Deallocate, Move, Reserve, ConstructRange, Find, Push, Erase, AddListener, RemoveListener, Dispatch, OnEvent, listeners, pendingAdds, pendingRemoves, lock, dispatching, owner, count: GUESS(low) STANDIN; partial stand-in methods and fields
#pragma once

#include <cstdint>
#include <intrin.h>

struct EventSourceSendInl_01 {};

namespace EventSourceSendInl_01_ns {

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock {
    std::uint32_t owner;
    std::uint32_t count;
    void Acquire(unsigned pauseAttempts = 0) noexcept;
    void Unlock() {
        _mm_lfence(); // Acquire load fence before owner check
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                _mm_mfence(); // Full memory fence before releasing lock
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&count), 0, 1); // Atomic unlock transition from depth one
            } else {
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&count)); // Atomic decrement of reentrant lock depth
            }
        }
    }
};

struct GuardInl {
    Lock* lock;
    explicit GuardInl(Lock& l) : lock(&l) { lock->Acquire(0); }
    ~GuardInl() { if (lock) lock->Unlock(); }
};

struct ArrayFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~ArrayFunctor() {}
    void* array;
    explicit ArrayFunctor(void* object) : array(object) {}
};

struct ArrayBase {
    unsigned size;
    void Move(void*, unsigned, unsigned, unsigned, unsigned);
    unsigned Reserve(ArrayFunctor&&, unsigned, unsigned);
};

template <class T>
inline void ConstructRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) dst[i] = src[i];
}

template <class T>
struct ArrayStorage {
    T* data;
    unsigned capacity;
};

template <class T>
struct LockedArray : ArrayStorage<T>, ArrayBase {
    struct EntryIter {
        T* cur;
        EntryIter(T* p) : cur(p) {}
        T& operator*() const { return *cur; }
        EntryIter& operator++() { ++cur; return *this; }
        bool operator!=(const EntryIter& o) const { return cur != o.cur; }
    };
    EntryIter begin() { if (this->size) return EntryIter(this->data); return EntryIter(nullptr); }
    EntryIter end() { return this->size ? EntryIter(this->data + this->size) : EntryIter(nullptr); }
    unsigned Find(const T& value) const {
        unsigned found = ~0u;
        unsigned count = this->size;
        for (unsigned i = 0; i < count; ++i) {
            if (found != ~0u) break;
            auto* entries = this->data;
            const unsigned index = i;
            if (entries[index] == value) found = index;
        }
        return found;
    }
    // noinline: Push is an out-of-line function in the binary; keeping its template definition visible preserves alias info across the call
    __declspec(noinline) unsigned Push(const T& value) {
        unsigned index = Reserve(ArrayFunctor(this), this->capacity, sizeof(T));
        if (index != ~0u) ConstructRange(this->data + index, &value, 1u);
        return index;
    }
    void Erase(unsigned index, unsigned amount = 1) {
        unsigned remaining = this->size - index - amount;
        unsigned moved = remaining < amount ? remaining : amount;
        Move(this->data, index, this->size - moved, moved, sizeof(T));
        this->size -= amount;
    }
    void Clear() { if (this->data) this->size = 0; }
};

template <class E>
class EventSource;

template <class E>
struct Listener {
    virtual ~Listener();
    virtual unsigned OnEvent(const E*, EventSource<E>*) = 0;
};

template <class E>
class EventSource {
public:
    LockedArray<Listener<E>*> listeners;
    LockedArray<Listener<E>*> pendingAdds;
    LockedArray<Listener<E>*> pendingRemoves;
    Lock lock;
    bool dispatching;
    void Dispatch(const E* event);
};

struct Event_1b4e50;
struct Event_1b50a0;
struct Event_2d4c90;
struct Event_2d4ee0;
struct Event_2d5130;
struct Event_2d5380;
struct Event_53d510;
struct Event_53d760;
struct Event_736230;
struct Event_736480;
struct Event_9f1940;
struct Event_14ca970;

} // namespace EventSourceSendInl_01_ns
