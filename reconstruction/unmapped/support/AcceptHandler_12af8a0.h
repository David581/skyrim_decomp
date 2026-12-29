// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: adapted from the merged unmapped/support/AnswerHandler_12afd10.h, which handles another reply; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AcceptHandler_12af8a0: GUESS(low) STANDIN; a lambda in the image, which has only a number for a name
// AcceptReply_12af8a0, AcceptHandler_12af8a0::document, AcceptParams_12af8a0, AcceptRequest_12af8a0, AcceptCallable_12af8a0: GUESS(low) STANDIN
// LogAcceptResponse_12b1eb0, RemoveRequest_12b2ef0, kSuccess: GUESS(low)
// a_params, a_reply, a_requestId, a_result, a_status, requestId, received, result, found, request, error: GUESS(low)
// bnet::AcceptDocumentsCallback, bnet::Legal::AcceptDocumentsStatus, bnet::Legal::DocumentResults, BSPlatform::BSAsyncRequest, BSPlatform::BSAsyncRequestBase, BSPlatform::BNetResult, BSPlatform::NumberCallback, Function12b2b60, Function12b4840: declared and labelled in the included headers
// Adapted bodies: the call operator, after AnswerHandler_12afd10; CallableBase::Invoke, the template of Callback.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSAsyncRequest.h"
#include "Callback_12ad380.h"
#include "FreeFunction_12b2b60.h"
#include "FreeFunction_12b4840.h"

using AcceptParams_12af8a0 = bnet::AcceptDocumentsCallback::Params;
using AcceptRequest_12af8a0 = BSPlatform::BSAsyncRequest<BSPlatform::NumberCallback>;

// The handler's own copy of the parameters.
struct AcceptReply_12af8a0 : AcceptParams_12af8a0
{
    // Takes the parameters over.
    // noexcept: 0x12ab7b0 only moves plain values, the sign-in status and texts, and the functions that move the status (0x12abbe0) and the texts (0x12811d0) are declared the same way in the merged headers.
    AcceptReply_12af8a0(AcceptParams_12af8a0&& a_params) noexcept;  // callee at 0x12ab7b0
};
static_assert(sizeof(AcceptReply_12af8a0) == 0x1DA0, "AcceptReply_12af8a0 size");

void LogAcceptResponse_12b1eb0(std::uint64_t a_requestId, std::uint64_t a_result, const bnet::Legal::AcceptDocumentsStatus* a_status);  // callee at 0x12b1eb0, which does nothing in this build
void RemoveRequest_12b2ef0(std::uint64_t a_requestId);                                                                                  // callee at 0x12b2ef0

// The result of a request that worked.
constexpr BSPlatform::BNetResult kSuccess = static_cast<BSPlatform::BNetResult>(0);

// Receives the reply to a request that accepts a legal document. The merged CopyableCallable_1283f60.h has this lambda too, but its
// call operator there takes the parameters by reference, and the image makes a copy of them for the call.
struct AcceptHandler_12af8a0
{
    // Tells the request that asked for it how it went and which document it was about, and ends that request.
    void operator()(AcceptReply_12af8a0 a_reply) const
    {
        const std::uint64_t                 requestId = a_reply.requestId;
        const bnet::Legal::DocumentResults* received = a_reply.response.object;
        const std::uint64_t                 result = a_reply.result;

        LogAcceptResponse_12b1eb0(a_reply.requestId, a_reply.result, &a_reply.info);
        if (void* const found = Function12b2b60(requestId)) {
            if (auto* const request = dynamic_cast<AcceptRequest_12af8a0*>(static_cast<BSPlatform::BSAsyncRequestBase*>(found))) {
                const BSPlatform::BNetResult error = received && result == 0 ? kSuccess : static_cast<BSPlatform::BNetResult>(Function12b4840(reinterpret_cast<const void*>(result)));
                if (request->callback) {
                    request->callback(error, requestId, document);
                }
            }
            RemoveRequest_12b2ef0(requestId);
        }
    }

    std::uint32_t document;  // 00
};
static_assert(sizeof(AcceptHandler_12af8a0) == 0x04, "AcceptHandler_12af8a0 size");

using AcceptCallable_12af8a0 = bnet::AcceptDocumentsCallback::Function::CallableBase<bnet::AcceptDocumentsCallback::Function::ICopyableCallable, AcceptHandler_12af8a0>;

extern template void AcceptCallable_12af8a0::Invoke(AcceptParams_12af8a0&&);  // compared: 0x12af8a0
