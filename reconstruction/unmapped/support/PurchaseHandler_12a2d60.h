// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: adapted from the merged unmapped/support/AnswerHandler_12afd10.h, which handles another reply; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PurchaseHandler_12a2d60: GUESS(low) STANDIN; a lambda in the image, which has only a number for a name
// PurchaseReply_12a2d60, PurchaseAgent_12a2d60, PurchaseAgent_12a2d60::client, PurchaseHandler_12a2d60::agent, PurchaseHandler_12a2d60::callback: GUESS(low) STANDIN
// LogResponse_12b1ec0, Forward_1257f80, ReportPurchase_129fab0, PurchaseCallable_12a2d60, PurchaseResponse_12a2d60, PurchaseParams_12a2d60, PurchaseCallback_12a2d60: GUESS(low)
// a_params, a_reply, a_requestId, a_result, a_info, a_client, a_response, a_callback: GUESS(low)
// bnet::PurchaseFunction, bnet::PurchaseHandler12a2b50, bnet::Wallet, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, Obj1252f90: declared and labelled in the included headers
// Adapted bodies: the call operator, after AnswerHandler_12afd10; CallableBase::Invoke, the template of Callback.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "CopyableCallable_1283f60.h"
#include "Obj1252f90.h"

using PurchaseResponse_12a2d60 = bnet::UniquePtr<bnet::Wallet::PurchaseResult>;
using PurchaseParams_12a2d60 = bnet::CallbackParams<PurchaseResponse_12a2d60, bnet::HttpResponseInfo>;
using PurchaseCallback_12a2d60 = bnet::PurchaseHandler12a2b50::Callback;

// The handler's own copy of the parameters.
struct PurchaseReply_12a2d60 : PurchaseParams_12a2d60
{
    // Takes the parameters over. The merged Obj12a10f0.h has it for an unnamed class.
    // noexcept: the merged body at 0x12a10f0 only moves plain values and texts, and 0x12811d0, which moves the texts, is marked as a function that cannot throw.
    PurchaseReply_12a2d60(PurchaseParams_12a2d60&& a_params) noexcept;  // callee at 0x12a10f0
};
static_assert(sizeof(PurchaseReply_12a2d60) == 0x450, "PurchaseReply_12a2d60 size");

// A partial view of the object that sent the request, guess: the wallet. The merged bnet::Wallet has no members.
struct PurchaseAgent_12a2d60
{
    Obj1252f90* client;  // 00
};

void LogResponse_12b1ec0(std::uint64_t a_requestId, std::uint64_t a_result, const bnet::HttpResponseInfo* a_info);  // callee at 0x12b1ec0, which does nothing in this build
void Forward_1257f80(Obj1252f90* a_client, std::uint64_t a_requestId);                                              // callee at 0x1257f80, which passes the number on to 0x12b2ef0
// Turns a response into the arguments of the callback and calls it, when there is one. That it takes the callback as one to move
// from is a guess; the function only calls it.
void ReportPurchase_129fab0(std::uint64_t a_requestId, const PurchaseResponse_12a2d60& a_response, std::uint64_t a_result, PurchaseCallback_12a2d60&& a_callback);  // callee at 0x129fab0

// Receives the reply to a purchase request. The merged bnet::PurchaseHandler12a2b50 is this lambda too, but it takes the plain
// parameters, whose move the compiler writes in place, and its owner has no members.
struct PurchaseHandler_12a2d60
{
    // Ends the request, then hands the reply and the callback on.
    void operator()(PurchaseReply_12a2d60 a_reply)
    {
        LogResponse_12b1ec0(a_reply.requestId, a_reply.result, &a_reply.info);
        Forward_1257f80(agent->client, a_reply.requestId);
        ReportPurchase_129fab0(a_reply.requestId, a_reply.response, a_reply.result, std::move(callback));
    }

    PurchaseAgent_12a2d60*   agent;     // 00
    PurchaseCallback_12a2d60 callback;  // 08
};
static_assert(offsetof(PurchaseHandler_12a2d60, callback) == 0x08, "PurchaseHandler_12a2d60::callback offset");
static_assert(sizeof(PurchaseHandler_12a2d60) == 0x48, "PurchaseHandler_12a2d60 size");

using PurchaseCallable_12a2d60 = bnet::PurchaseFunction::CallableBase<bnet::PurchaseFunction::ICopyableCallable, PurchaseHandler_12a2d60>;

extern template void PurchaseCallable_12a2d60::Invoke(PurchaseParams_12a2d60&&);  // compared: 0x12a2d60
