// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing and related project reconstructions).
// Code origin: original reconstruction using the shared HTTP declarations. Earlier draft in PR #5278 consulted.
// HttpUpload: GUESS(low) STANDIN; partial view of the operation in HttpOperation1343790.h
// OnWriteComplete, AccountWrite, CloseRequest, remaining, state, phase, request, written, error, ready: GUESS(low); inferred from the calls and shared state updates
#pragma once

#include "HttpOperation1343790.h"
#include "FreeFunction_1375fc0.h"

// An asynchronous upload tracks the remaining bytes separately from the total written.
struct HttpUpload : OperationBase1343790, OperationSource1343790
{
    void AccountWrite(std::uint64_t a_amount);  // callee at 0x13dd820
    void CloseRequest();                        // callee at 0x13437f0

    std::uint8_t               unk128[0x68];
    std::atomic<std::uint64_t> remaining;
    std::uint8_t               unk198[0x70];
    std::atomic<std::int32_t>  state;
    std::atomic<std::int32_t>  phase;
    std::uint8_t               unk210[0x2F80];
    void*                      request;
    std::uint32_t              written;
    std::uint32_t              error;
    std::uint8_t               unk31A0[2];
    std::atomic<bool>          ready;
};

static_assert(offsetof(HttpUpload, remaining) == 0x190, "remaining offset");
static_assert(offsetof(HttpUpload, phase) == 0x20C, "phase offset");
static_assert(offsetof(HttpUpload, ready) == 0x31A2, "ready offset");

void OnWriteComplete(HttpUpload& a_upload, std::uint32_t a_bytes);
