// Source exposure: mixed (the pinned image listing; through the included unmapped/support/FailingRequest_134ae70.h, a sibling body named there). Also the declarations of unmapped/support/Owner137aa60_137aa60.h, unmapped/support/FailingRequest_134ae70.h and unmapped/support/FreeFunction_13796b0.h, labelled there.
// Code origin: written from the pinned image listing; the steps that move an error follow ResponseError::operator= in unmapped/support/FailingRequest_134ae70.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: StoreError and MoveMessage, from ResponseError::operator= in unmapped/support/FailingRequest_134ae70.h (this project, CC0-1.0).
// Owner137aa60, Handle137aa60, Callback1309e30, Make, Get, unk1a8, provider, ptr, deleter: from unmapped/support/Owner137aa60_137aa60.h, labelled there
// The separate copy of the destructor of Handle137aa60 is the accepted body at 0x12dc8c0 in unmapped/support, a view of the same pair of pointer and release callback.
// ServiceReply, GetText_13e07b0, unk00C, unk010, ResponseError, FixedMessage, code, unk04, message, detail, UnescapeText, MapError13796b0: from the included headers, labelled there
// Request137ab00, Function137ab00, Reply137ab00, unk014, unk1E30, Response137ab00, unk000, errorCode, error, CheckedCopy_137b7d0, MoveMessage, StoreError, a_times, a_kind, a_to, a_from, a_destination, a_destinationSize, a_source, a_count, a_arg, a_reply, received, result, scope: GUESS(low) STANDIN; only what the function reads and writes is declared
// TimerScope137ab00, times, kind, bytes: GUESS(low) STANDIN; declared again because PartScope137aa60 of unmapped/support/Owner137aa60_137aa60.h has one array in place of these members
#pragma once

#include <cstddef>
#include <cstdint>

#include "FailingRequest_134ae70.h"
#include "FreeFunction_13796b0.h"
#include "Owner137aa60_137aa60.h"

// The reply of the service, with the value that the error mapping reads far behind its codes.
struct Reply137ab00 : ServiceReply
{
    std::uint8_t  unk014[0x1E1C];  // 0014
    std::uint64_t unk1E30;         // 1E30
};
static_assert(offsetof(Reply137ab00, unk1E30) == 0x1E30, "Reply137ab00 unk1E30 offset");

// The response that the provider hands out.
struct Response137ab00
{
    std::uint8_t  unk000[0x90];  // 000
    std::uint64_t errorCode;     // 090
    ResponseError error;         // 098
};
static_assert(offsetof(Response137ab00, error) == 0x98, "Response137ab00 error offset");

// The accepted copy of memcpy_s at 0x137b7d0 (its unit in unmapped/buffers declares it as a static class
// function); a C library function, so it has C linkage here.
extern "C" int CheckedCopy_137b7d0(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);  // callee at 0x137b7d0

// Moves one message of an error over another.
// noexcept: a move between two buffers of one fixed size cannot fail (docs/code-rules.md, R38: the image has a terminate state around it)
inline void MoveMessage(FixedMessage& a_to, FixedMessage& a_from) noexcept
{
    a_to = static_cast<FixedMessage&&>(a_from);
}

// Takes the other error over.
inline void StoreError(ResponseError& a_to, ResponseError&& a_from)
{
    a_to.code = a_from.code;
    a_to.unk04 = a_from.unk04;
    MoveMessage(a_to.message, a_from.message);
    MoveMessage(a_to.detail, a_from.detail);
}

// A scope that times one kind of work on the owner's statistics while it is alive. Its purpose follows from its two ends,
// at 0x140bb60 and 0x140bd80, which units in unmapped/support compare.
class TimerScope137ab00
{
public:
    TimerScope137ab00(void* a_times, std::uint32_t a_kind);  // callee at 0x140bb60
    ~TimerScope137ab00();                                    // callee at 0x140bd80

    void*         times;  // 00
    std::uint32_t kind;   // 08
    std::uint64_t bytes;  // 10
};

// An owner of the same shape as the merged one that also reports a failed reply.
class Request137ab00 : public Owner137aa60
{
public:
    // Asks the provider for a response while a scope over the owner's word is alive, stores the reply's codes and unescaped
    // text in it, adds the mapped error code when there is one, and hands the response out with the fixed release callback.
    Handle137aa60 Function137ab00(void* a_arg, const Reply137ab00& a_reply);  // compared: 0x137ab00
};
