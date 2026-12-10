// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: STANDIN GUESS(low); only the members the body reads
// Function78cf50, Function2e6710, Function1573e0, Lock, Unlock, SpinLock, SubObject, RefObject, SmartPtr: GUESS(low)
// flags204, sub, value14, refs, Run: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>
#include <cstddef>

class SpinLock
{
public:
    void Lock();
    void Unlock();

    std::uint32_t state[2];
};

class SubObject
{
public:
    bool Function1573e0(std::uint32_t a_id);

    std::uint8_t pad00[0x18];
    SpinLock lock;
};

class RefObject
{
public:
    virtual ~RefObject();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Run();

    volatile long refs;
    std::uint32_t pad0C;
    std::uint32_t pad10;
    std::uint32_t value14;
};

class SmartPtr
{
public:
    SmartPtr() : ptr(nullptr) {}
    ~SmartPtr()
    {
        RefObject* object = ptr;
        if (object && _InterlockedExchangeAdd(&object->refs, -1) == 1) {  // atomic refcount decrement
            delete object;
        }
    }

    RefObject* ptr;
};

class Actor
{
public:
    bool Function2e6710(SmartPtr* a_out);
    void Function78cf50();  // compared: 0x78cf50

    std::uint8_t pad00[0x70];
    SubObject sub;
    std::uint8_t pad90[0x204 - 0x90];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor, sub) == 0x70, "sub");
static_assert(offsetof(Actor, flags204) == 0x204, "flags204");
