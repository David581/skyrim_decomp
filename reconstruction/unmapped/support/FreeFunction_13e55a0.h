// Source exposure: mixed (the pinned image listing; the declarations of the included unmapped/support/FreeFunction_13e5690.h).
// Code origin: MakeOperation13e55a0 and the assignment of the time limit are adapted from Function13e5690 in unmapped/support/FreeFunction_13e5690.cpp and OptionalNumber13e5690 in its header (this project, CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakeOperation13e55a0, from Function13e5690 (reconstruction/unmapped/support/FreeFunction_13e5690.cpp).
// TimeLimit13e55a0, DefaultTimeout13e55a0, CallbackQueues13e55a0, Client13e55a0, Context13e55a0, GetContext_12fc5f0, SetTimeLimit13e55a0, MakeOperation13e55a0, MakeRequestJob_13e55a0, a_request, a_queues, a_timeout, a_limit, a_other, number, storage, hasValue, HasValue, Get, Value, queues, operation, client, timeout, unk000, unk0000: GUESS(low) STANDIN
// OptionalNumber13e5690, Operation13e5690, OperationPointer13e5690, Request13e5690, Listener13e5690, DeleteOperation13e5520, g_allocator3356368: GUESS(low) STANDIN; from unmapped/support/FreeFunction_13e5690.h and unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_13e5690.h"

// A time limit, in a unit that is not known.
struct TimeLimit13e55a0
{
    std::uint64_t number;  // 00
};

// A time limit that can be missing. The merged OptionalNumber13e5690 is the same kind of value, but it has no destructor, and the
// exception data of 0x13e55a0 shows that the copy made there is destroyed.
class DefaultTimeout13e55a0
{
public:
    // Copies the number only when there is one.
    DefaultTimeout13e55a0(const DefaultTimeout13e55a0& a_other) :
        hasValue(a_other.hasValue)
    {
        if (hasValue) {
            Value() = a_other.Get();
        }
    }

    // Forgets the number.
    ~DefaultTimeout13e55a0()
    {
        if (hasValue) {
            hasValue = false;
        }
    }

    bool HasValue() const { return hasValue; }

    // Returns the number; there must be one.
    const TimeLimit13e55a0& Get() const { return *reinterpret_cast<const TimeLimit13e55a0*>(storage); }

private:
    TimeLimit13e55a0& Value() { return *reinterpret_cast<TimeLimit13e55a0*>(storage); }

    alignas(TimeLimit13e55a0) std::uint8_t storage[sizeof(TimeLimit13e55a0)];  // 00
    bool                                   hasValue;                           // 08
};
static_assert(sizeof(DefaultTimeout13e55a0) == 0x10, "DefaultTimeout13e55a0 size");

// The client that sends the requests. A partial view: the merged Client13126d0 in FreeFunction_13126d0.h shows more of it, but its
// number has neither a copy constructor nor a destructor.
struct Client13e55a0
{
    std::uint8_t          unk000[0x740];  // 000
    DefaultTimeout13e55a0 timeout;        // 740
};
static_assert(offsetof(Client13e55a0, timeout) == 0x740, "Client13e55a0::timeout offset");

// The object that holds the state of the online service.
struct Context13e55a0
{
    std::uint8_t   unk0000[0x1A70];  // 0000
    Client13e55a0* client;           // 1A70
};
static_assert(offsetof(Context13e55a0, client) == 0x1A70, "Context13e55a0::client offset");

Context13e55a0* GetContext_12fc5f0();  // callee at 0x12fc5f0

// Gives a_limit the number of a_timeout, or none when that has none. Takes the steps of the merged OptionalNumber13e5690::operator=.
inline void SetTimeLimit13e55a0(OptionalNumber13e5690& a_limit, const DefaultTimeout13e55a0& a_timeout)
{
    if (a_limit.HasValue()) {
        if (a_timeout.HasValue()) {
            a_limit.value = a_timeout.Get().number;
        } else {
            a_limit.Reset();
        }
    } else if (a_timeout.HasValue()) {
        a_limit.Set(a_timeout.Get().number);
    }
}

// The queues that the callbacks of the operation go to. The merged callers guess that it is this, and hand it on by value; the merged
// Operation13e5690 calls the pointer inside a listener.
struct CallbackQueues13e55a0
{
    explicit CallbackQueues13e55a0(Listener13e5690* a_queues) :
        queues(a_queues)
    {
    }

    Listener13e5690* queues;  // 00
};
static_assert(sizeof(CallbackQueues13e55a0) == 0x08, "CallbackQueues13e55a0 size");

// Sets the time limit of the request and makes the operation that sends it. A copy of the merged Function13e5690, whose body is not in its header.
inline OperationPointer13e5690 MakeOperation13e55a0(std::unique_ptr<Request13e5690>& a_request, CallbackQueues13e55a0 a_queues, const DefaultTimeout13e55a0& a_timeout)
{
    SetTimeLimit13e55a0(a_request->timeout, a_timeout);
    OperationPointer13e5690 operation(new (g_allocator3356368.acquire(sizeof(Operation13e5690))) Operation13e5690(a_request, a_queues.queues), DeleteOperation13e5520);
    return OperationPointer13e5690(std::move(operation));
}

// The merged RequestJob1446840.h declares this function for its callers with the library's pointer class and with types that show
// neither the time limit of a request nor the constructor of the operation.
OperationPointer13e5690 MakeRequestJob_13e55a0(std::unique_ptr<Request13e5690>& a_request, CallbackQueues13e55a0 a_queues);  // compared: 0x13e55a0
