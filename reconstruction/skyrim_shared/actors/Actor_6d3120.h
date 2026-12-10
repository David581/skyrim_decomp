// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: STANDIN GUESS(low); only the members the body reads
// Function6d3120, Function2e6710, Function1573e0, Lock, Unlock, SpinLock, SubObject, RefObject, SmartPtr: GUESS(low)
// gDefaultValue, flags204, sub, value14, refs, GetValue: GUESS(low)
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
    virtual std::uint32_t* GetValue(std::uint32_t* a_scratch);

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

extern std::uint32_t gDefaultValue;

class Actor
{
public:
    bool Function2e6710(SmartPtr* a_out);
    std::uint32_t* Function6d3120(std::uint32_t* a_out);  // compared: 0x6d3120

    std::uint8_t pad00[0x70];
    SubObject sub;
    std::uint8_t pad90[0x204 - 0x90];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor, sub) == 0x70, "sub");
static_assert(offsetof(Actor, flags204) == 0x204, "flags204");
