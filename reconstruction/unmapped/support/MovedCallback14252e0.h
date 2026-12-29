// Source exposure: mixed (pinned image and type names from the included headers).
// Code origin: revised from this project's MovedCallback14252e0 at d88f25e5ab (CC0-1.0), using MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: defaulted callback move from MovedCallback14252e0, based on ReplyCallback_12a7e20.h and InlineReplyText_145df90.h at 4b3b83bc1a (PR #4026).
// MovedCallback14252e0, CallbackText14252e0, EmptyReply14252e0: GUESS(low) STANDIN; inferred from the layout and move shared with the callbacks of InlineReplyText_145df90.h.
// heap, length, text, a_other, Clone, MoveToHeap: GUESS(low)
// bnet::MovableCallbackImpl, bnet::UniquePtr, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <vector>

#include "MovableCallback.h"
#include "StdAllocator.h"

// guess: like InlineReplyText, this stores short text locally and longer text in the vector.
class CallbackText14252e0
{
public:
    // noexcept: the exception data of 0x1386720 has a terminate state covering the call it makes.
    CallbackText14252e0(CallbackText14252e0&& a_other) noexcept;  // callee at 0x1386720

    std::vector<char, bnet::impl::StdAllocator<char>> heap;         // 00
    std::size_t                                       length;       // 18
    char                                              text[0x200];  // 20
};
static_assert(sizeof(CallbackText14252e0) == 0x220, "CallbackText14252e0 size");

// guess: the gap between the request ID and result holds an empty response.
struct EmptyReply14252e0
{
};

class MovedCallback14252e0 : public bnet::MovableCallbackImpl<EmptyReply14252e0, CallbackText14252e0>
{
public:
    // noexcept: the exception data of 0x14252e0 has terminate states covering the move.
    MovedCallback14252e0(MovedCallback14252e0&& a_other) noexcept;

    ~MovedCallback14252e0() override;
    virtual bnet::UniquePtr<MovedCallback14252e0> Clone() const;
    virtual bnet::UniquePtr<MovedCallback14252e0> MoveToHeap();
};
static_assert(offsetof(MovedCallback14252e0, params) == 0x78, "callback parameters");
static_assert(offsetof(MovedCallback14252e0, isFilled) == 0x2B8, "callback status");
static_assert(sizeof(MovedCallback14252e0) == 0x2C0, "callback size");
