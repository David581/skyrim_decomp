// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// EventSourceAddInl_02: GUESS(low) STANDIN; stand-in event-source listener-add shard
// Lock, GuardInl, ArrayFunctor, ArrayBase, ArrayStorage, LockedArray, Listener, EventSource: GUESS(low) STANDIN; partial stand-in helper types
// Acquire, Unlock, Allocate, Reallocate, Deallocate, Move, Reserve, ConstructRange, Find, Push, Erase, AddListener, RemoveListener, Dispatch, OnEvent, listeners, pendingAdds, pendingRemoves, lock, dispatching, owner, count: GUESS(low) STANDIN; partial stand-in methods and fields
#pragma once

#include <cstdint>
#include <intrin.h>

struct EventSourceAddInl_02 {};

namespace EventSourceAddInl_02_ns {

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
    void AddListener(Listener<E>* sink);
};

struct Event_9f35b0;
struct Event_9f3720;
struct Event_9f3890;
struct Event_9f3a00;
struct Event_9f3b70;
struct Event_9f3ce0;
struct Event_9f3e50;
struct Event_9f3fc0;
struct Event_9f4130;
struct Event_9f42a0;
struct Event_9f4410;
struct Event_9f4580;
struct Event_9f46f0;
struct Event_9f4860;
struct Event_9f49d0;
struct Event_9f4b40;
struct Event_9f4cb0;
struct Event_9f4e20;
struct Event_9f4f90;
struct Event_9f5100;

} // namespace EventSourceAddInl_02_ns
