// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the queues, the warning and the classes of the callback come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// LoginPlayer13ab230, Function1308510, a_unk: GUESS(low) STANDIN; the merged Obj1308510.h declares the function without the parameter that it passes on and without its result
// LoginOperation_13ab230, HasPlayer_13aa5e0, Complete, SetReply13ab230, a_callback, a_reply, queues, callback, reply, isStopped: GUESS(low) STANDIN; declared again because the merged LoginFlow13abbb0_13abbb0.h and FreeFunction_13aa770.h, views of the same class, leave the queues and the reply unnamed
// SourcedOperation13af5d0, source, Function1305a60, CallbackQueues13a56d0, FinishedCallback13a56d0, WarnNoCallback13a56d0, kCancelled13a56d0, bnet, UniquePtr, AcceptDocumentsCallback, Legal, DocumentResults, GetResult, params, response, result, isFilled: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <utility>

#include "BatchOperation_13a56d0.h"
#include "Callback_12ad380.h"
#include "SourcedOperation13af5d0.h"

// The object that the operation works for. guess: the player who logs in.
class LoginPlayer13ab230
{
public:
    bool Function1308510(bool a_unk);  // callee at 0x1308510
};

// noinline: the image calls this instantiation out of line, at 0x13a8960.
extern template bnet::UniquePtr<bnet::Legal::DocumentResults>& bnet::UniquePtr<bnet::Legal::DocumentResults>::operator=(
    bnet::UniquePtr<bnet::Legal::DocumentResults>&&) noexcept;

// Gives a callback the reply that it is called with.
inline void SetReply13ab230(bnet::AcceptDocumentsCallback& a_callback, bnet::UniquePtr<bnet::Legal::DocumentResults>&& a_reply)
{
    a_callback.params.response = std::move(a_reply);
    a_callback.isFilled = true;
}

// A login of several steps that reports once, when all of them are done.
class LoginOperation_13ab230 : public SourcedOperation13af5d0
{
public:
    bool HasPlayer_13aa5e0();  // callee at 0x13aa5e0, tells whether the object the operation works for still exists

    // Hands the callback over to the queues, with the reply, or with an error when the login was stopped.
    void Complete();  // compared: 0x13ab230

    CallbackQueues13a56d0                          queues;     // 190
    bnet::UniquePtr<bnet::AcceptDocumentsCallback> callback;   // 198, guess: this kind of callback; it is the one of the image whose last member lies at 0x1E18
    bnet::UniquePtr<bnet::Legal::DocumentResults>  reply;      // 1A8
    bool                                           isStopped;  // 1B8
};
static_assert(offsetof(LoginOperation_13ab230, queues) == 0x190, "LoginOperation_13ab230::queues offset");
static_assert(offsetof(LoginOperation_13ab230, callback) == 0x198, "LoginOperation_13ab230::callback offset");
static_assert(offsetof(LoginOperation_13ab230, reply) == 0x1A8, "LoginOperation_13ab230::reply offset");
static_assert(offsetof(LoginOperation_13ab230, isStopped) == 0x1B8, "LoginOperation_13ab230::isStopped offset");
