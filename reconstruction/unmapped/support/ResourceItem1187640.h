// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedCount1187640, Add, Replace, Get, Bits, number, bits, value, a_change, a_old, a_new, AddRefNotZero, Release, refCount, IsLinked, Detach, SetState, a_state, kDetached1187640: GUESS(low)
// BaseResource1187640, ListNode1187640, RefCounted1187640, RefPtr1187640, Locker1187640, Owner1187640, ResourceItem1187640: GUESS(low) STANDIN
// CriticalSection1187640, EnterCriticalSection, LeaveCriticalSection: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CriticalSection1187640
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

extern "C"
{
    __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection1187640* a_section);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection1187640* a_section);
}

struct Locker1187640
{
    // Acquires the critical section on entry.
    explicit Locker1187640(CriticalSection1187640* a_lock) : lock(a_lock)
    {
        EnterCriticalSection(lock);
    }

    // Releases the critical section on scope exit.
    ~Locker1187640()
    {
        LeaveCriticalSection(lock);
    }

    CriticalSection1187640* lock;  // 00
};

struct ListNode1187640
{
    // Whether the node is on a list.
    bool IsLinked() const { return next != nullptr; }

    // Unlinks this node from its doubly-linked list and clears both pointers.
    void Remove()
    {
        prev->next = next;
        next->prev = prev;
        prev = nullptr;
        next = nullptr;
    }

    ListNode1187640* prev;  // 00
    ListNode1187640* next;  // 08
};

struct RefCounted1187640
{
    virtual ~RefCounted1187640();  // 00

    // Decrements the reference count and deletes this object when the last reference is released.
    void Release()
    {
        // interlocked: threads share the reference count on this object
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)
        {
            delete this;
        }
    }

    long refCount;  // 08
};

struct RefPtr1187640
{
    // Releases the owned reference-counted object if present.
    ~RefPtr1187640()
    {
        if (ptr)
        {
            ptr->Release();
        }
    }

    RefCounted1187640* ptr;  // 00
};

// guess: the state of an item whose owner has let it go.
constexpr std::uint32_t kDetached1187640 = 2;

// A number that several threads change.
class SharedCount1187640
{
public:
    // Adds a number and returns what was there before.
    int Add(int a_change)
    {
        Bits change;
        Bits before;
        change.number = a_change;
        // interlocked: every owner of the object uses the same count
        before.bits = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&value), change.bits);
        return before.number;
    }

    // Writes a new number if the old one is still there, and tells whether it did.
    bool Replace(int a_old, int a_new)
    {
        Bits expected;
        Bits wanted;
        expected.number = a_old;
        wanted.number = a_new;
        // interlocked: another thread may change the count at any time
        return _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&value), wanted.bits, expected.bits) == expected.bits;
    }

    int Get() const { return value; }

private:
    // The number as the interlocked operations take it. guess: the library has one atomic helper for every four-byte type, which
    // hands the bits of the value over as a long.
    union Bits
    {
        int  number;
        long bits;
    };

    // volatile: changed by interlocked operations on several threads
    volatile int value;  // 00
};

struct Owner1187640
{
    std::uint8_t           unk00[0x640];  // 000
    CriticalSection1187640 lock;          // 640
};

class BaseResource1187640
{
public:
    virtual ~BaseResource1187640();  // callee at 0x11a3dc0

    // Takes a share of the object unless the last one is already gone; tells whether it did.
    bool AddRefNotZero()
    {
        for (int count = refCount.Get(); count; count = refCount.Get()) {
            if (refCount.Replace(count, count + 1)) {
                return true;
            }
        }
        return false;
    }

    // Gives up a share; the last one deletes the object.
    void Release()
    {
        if (refCount.Add(-1) == 1) {
            delete this;
        }
    }

    SharedCount1187640 refCount;  // 08
};

class ResourceItem1187640 : public BaseResource1187640, public ListNode1187640
{
public:
    // Detaches from its owner list, releases buffer resources and reference-counted members.
    ~ResourceItem1187640() override;  // compared: 0x1187640

    // Leaves its owner: gives the buffers back if the item is still in use, and leaves the list.
    void Detach();  // compared: 0x118f330

    // guess: tells the item what became of it.
    void SetState(std::uint32_t a_state);  // callee at 0x11a4490

    // Releases buffer resources held by this item.
    void ReleaseBuffers();  // callee at 0x118ebd0

    std::uint8_t  unk20[0x18];  // 20
    RefPtr1187640 primary;      // 38
    RefPtr1187640 secondary;    // 40
    Owner1187640* owner;        // 48
};
static_assert(offsetof(ResourceItem1187640, primary) == 0x38, "ResourceItem1187640::primary offset");
static_assert(offsetof(ResourceItem1187640, secondary) == 0x40, "ResourceItem1187640::secondary offset");
static_assert(offsetof(ResourceItem1187640, owner) == 0x48, "ResourceItem1187640::owner offset");
