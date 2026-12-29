// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: the refusal follows WebSocketOwner139aa40::RefuseDisconnected1397980 in the merged unmapped/support/WebSocketOwner139aa40_1397980 (CC0-1.0); offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file
// Owner_13977f0, ReportError_13977f0: GUESS(low) STANDIN; the method name is the one that the merged Owner_1399e20.h declares
// bnet::AsyncOperationProxy: STANDIN EXE_RTTI; declared again because none of the merged ones has the move constructor, and only the one in FreeFunction_12e1aa0.h has the constructor from a result, beside another view of bnet::Callback
// OperationLink13977f0, Detach, peer, lock, result, Unk00, Unk01, Unk02, number, link: GUESS(low) STANDIN; the member that PeerLink1284e80.h and AsyncOperationProxy.h also have, which cannot be included here because each declares bnet::AsyncOperationProxy in its own way
// TextCallback13977f0, Text_1b00840: GUESS(low) STANDIN
// a_result, a_other, a_queue, a_callback: GUESS(low)
// CallbackQueue1435cf0, bnet::Callback, bnet::UniquePtr, bnet_std::void_t, Refusal1397980, kDisconnectedError: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "CallbackOperation1435cf0.h"
#include "WebSocketOwner139aa40_1397980.h"

// The text that a request reports when its connection is gone; it is not reproduced.
extern "C" const char Text_1b00840[];

// Ties a proxy to the operation that runs.
class OperationLink13977f0
{
public:
    // Lets go of the running operation.
    ~OperationLink13977f0() { Detach(); }

    void Detach();  // callee at 0x1284e80

    void*         peer;    // 00
    void*         lock;    // 08
    std::uint64_t result;  // 10
};
static_assert(sizeof(OperationLink13977f0) == 0x18, "OperationLink13977f0 size");

namespace bnet
{
// Stands for an operation that was started.
class AsyncOperationProxy
{
public:
    // Stands for an operation that has already ended with a_result.
    explicit AsyncOperationProxy(std::uint64_t a_result);  // callee at 0x12ed530
    // noexcept: the exception data of the constructor itself (0x12b3440) marks it as a function that lets no exception out.
    AsyncOperationProxy(AsyncOperationProxy&& a_other) noexcept;  // callee at 0x12b3440

    virtual void          Unk00();             // 00
    virtual float         Unk01();             // 01
    virtual std::uint64_t Unk02();             // 02
    virtual ~AsyncOperationProxy() = default;  // 03

    std::uint64_t        number;  // 08, every operation has its own
    OperationLink13977f0 link;    // 10
};
static_assert(offsetof(AsyncOperationProxy, number) == 0x08, "AsyncOperationProxy::number offset");
static_assert(offsetof(AsyncOperationProxy, link) == 0x10, "AsyncOperationProxy::link offset");
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet

// The callback that is told how the request ended.
using TextCallback13977f0 = bnet::Callback<bnet_std::void_t, Refusal1397980>;
static_assert(offsetof(TextCallback13977f0, params.requestId) == 0x78, "TextCallback13977f0 request number offset");
static_assert(offsetof(TextCallback13977f0, params.result) == 0x88, "TextCallback13977f0 result offset");
static_assert(offsetof(TextCallback13977f0, params.info) == 0x90, "TextCallback13977f0 text offset");

// The owner of a web socket. The merged Owner_1399e20, Owner_1399f50, Owner_139a190, Owner_139a2a0 and Owner_139a3c0 are views of it
// that declare the function with untyped parameters.
class Owner_13977f0
{
public:
    bnet::AsyncOperationProxy ReportError_13977f0(CallbackQueue1435cf0* a_queue, const TextCallback13977f0* a_callback);  // compared: 0x13977f0
};
