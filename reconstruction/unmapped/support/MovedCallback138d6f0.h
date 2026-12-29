// Source exposure: mixed (type names in the pinned image, some only in included headers; CrashLogger PDB names, only in included headers; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing; the function object and the callback follow FunctionImpl and CallbackImpl of the merged Callback.h, with a callable that is moved instead of copied by PlaceCallable_130b9e0 of the merged Callable130b9e0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructors of MovedCallableBase138d6f0, MovedCallable138d6f0, MovedFunction138d6f0, MovedCallbackBase138d6f0 and MovedCallback138d6f0, from CallableBase, CopyableCallable, FunctionImpl and CallbackImpl in unmapped/support/Callback.h; PlaceMoved, from PlaceCallable_130b9e0 in unmapped/support/Callable130b9e0.h.
// MovedCallableBase138d6f0, MovedCallable138d6f0, MovedFunction138d6f0, MovedCallbackBase138d6f0, MovedCallback138d6f0: GUESS(low) STANDIN; declared again because the classes of Callback.h take a callable by copying only
// Interface, Params, Function, Callable, Response, Info, Invoke, CopyTo, MoveTo, Destroy, DestroyOnHeap, PlaceMoved, Target, memory, Run, GetResult, Clone, MoveToHeap, callable, storage, function, params, isFilled: GUESS(low)
// a_callable, a_argument, a_storage, a_size, StreamReplyCallback138d6f0: GUESS(low)
// gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0, NumberReply138af90, InlineReplyText, bnet::UniquePtr, bnet::BaseCallback, bnet::CallbackParams, bnet_std::detail::FunctionImpl: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <type_traits>
#include <utility>

#include "../wrappers/SboPayloadBinders3.h"
#include "Callback.h"
#include "InlineReplyText_145df90.h"
#include "UniquePtr.h"

// Holds a callable that was moved here and passes the call on to it.
template <class Interface, class Params, class Callable>
class MovedCallableBase138d6f0 : public Interface
{
public:
    // Takes over the callable.
    explicit MovedCallableBase138d6f0(Callable&& a_callable) :
        callable(std::move(a_callable))
    {
    }

    ~MovedCallableBase138d6f0() override;         // 00
    void Invoke(Params&& a_argument) override;  // 01

    Callable callable;  // 08
};

// The final class, which can copy or move itself into another storage.
template <class Interface, class Params, class Callable>
class MovedCallable138d6f0 : public MovedCallableBase138d6f0<Interface, Params, Callable>
{
public:
    // Takes over the callable.
    explicit MovedCallable138d6f0(Callable&& a_callable) :
        MovedCallableBase138d6f0<Interface, Params, Callable>(std::move(a_callable))
    {
    }

    ~MovedCallable138d6f0() override;                                                          // 00
    bnet::UniquePtr<Interface> CopyTo(void* a_storage, std::size_t a_size) const override;  // 02
    bnet::UniquePtr<Interface> MoveTo(void* a_storage, std::size_t a_size) override;        // 03

    // Destroys a wrapper in the storage of its function object.
    static void Destroy(Interface* a_callable);  // callees at 0x1398720 and 0x141fa90, declared only

    // Destroys a wrapper on the heap and frees it.
    static void DestroyOnHeap(Interface* a_callable);  // declared only
};

// A function object that keeps its callable in place.
template <class Params>
class MovedFunction138d6f0
{
public:
    using Interface = typename bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params&&)>::ICopyableCallable;

    // Takes the callable by value and moves it into the storage. The owner that comes back is moved from: the exception data of the
    // image covers its destructor inside the lifetime of the callable.
    template <class Callable>
    explicit MovedFunction138d6f0(Callable a_callable) :
        callable(std::move(PlaceMoved<Callable>(std::move(a_callable), &storage, sizeof(storage))))
    {
    }

    // Moves a callable into a wrapper in the storage, or on the heap when the storage is too small; the second case is logged.
    // The storage of this class is large enough for both callables here. The image also has this as a function for each of them, at 0x138c280
    // and 0x141c480.
    template <class Callable>
    static bnet::UniquePtr<Interface> PlaceMoved(Callable&& a_callable, void* a_storage, std::size_t a_size)
    {
        using Target = MovedCallable138d6f0<Interface, Params, Callable>;
        if (a_size >= sizeof(Target)) {
            return bnet::UniquePtr<Interface>(new (a_storage) Target(std::move(a_callable)), &Target::Destroy);
        }
        if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
                LogConsole_12586a0(0, Text_1acd8d0, sizeof(Target));
            }
            if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
                LogSink_12586e0(0, Text_1acd8d0, sizeof(Target));
            }
        }
        void* const memory = gAllocFn_3356368(sizeof(Target));
        return bnet::UniquePtr<Interface>(new (memory) Target(std::move(a_callable)), &Target::DestroyOnHeap);
    }

    bnet::UniquePtr<Interface>               callable;  // 00
    std::aligned_storage_t<0x60, 0x08> storage;   // 10
};

// Keeps the function to call beside the parameters it will be called with.
template <class Response, class Info>
class MovedCallbackBase138d6f0 : public bnet::BaseCallback
{
public:
    using Params = bnet::CallbackParams<Response, Info>;
    using Function = MovedFunction138d6f0<Params>;

    // Takes over the callable and starts without a reply.
    template <class Callable>
    explicit MovedCallbackBase138d6f0(Callable&& a_callable) :
        function(std::move(a_callable)),
        isFilled(false)
    {
    }

    ~MovedCallbackBase138d6f0() override = default;  // 00
    void Run() override;                             // 01
    std::uint64_t GetResult() const override;        // 02

    Function function;  // 08
    Params   params;    // 78
    bool     isFilled;  // after the parameters
};

// The callback of one kind of request, made from a callable that it takes over.
template <class Response, class Info>
class MovedCallback138d6f0 : public MovedCallbackBase138d6f0<Response, Info>
{
public:
    // Takes over the callable.
    template <class Callable>
    explicit MovedCallback138d6f0(Callable&& a_callable) :
        MovedCallbackBase138d6f0<Response, Info>(std::move(a_callable))
    {
    }

    ~MovedCallback138d6f0() override = default;                   // 00
    virtual bnet::UniquePtr<MovedCallback138d6f0> Clone() const;  // 03
    virtual bnet::UniquePtr<MovedCallback138d6f0> MoveToHeap();   // 04
};

// The callback of a request whose reply has a number and a long text. guess: the status and the body of an HTTP reply. Table: 0x1b00418.
using StreamReplyCallback138d6f0 = MovedCallback138d6f0<bnet::NumberReply138af90, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(StreamReplyCallback138d6f0, params) == 0x78, "StreamReplyCallback138d6f0::params offset");
static_assert(sizeof(StreamReplyCallback138d6f0) == 0xAB0, "StreamReplyCallback138d6f0 size");
