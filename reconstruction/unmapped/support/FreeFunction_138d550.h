// Source exposure: mixed (the pinned image listing; declarations through unmapped/support/FreeFunction_138d3c0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the accepted job of 0x138d3c0 with one more value.
// SPDX-License-Identifier: CC0-1.0
// OptionalNumber_138d550, value00, active08, a_value, Job_138d550, Function138d550, a_number: GUESS(low)
// context40, firstText48, secondText90, portD8, numberE0, payloadF0, shared310, queue320, callback328: GUESS(low)
// ByteSpan_138d3c0, SharedTarget_138d3c0, CallbackSource_138d3c0, CallbackTarget_138d3c0, JobBase_138d3c0, SecondBase_138d3c0, Text48_138d3c0, PayloadF0_138d3c0: from unmapped/support/FreeFunction_138d3c0.h, labelled there
// a_context, a_firstText, a_secondText, a_port, a_span, a_shared, a_queue, a_callback, memory: GUESS(low)
// requestId08, requestId78, data, size, Clone, Get, load: from unmapped/support/FreeFunction_138d3c0.h, labelled there
// bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
#pragma once

#include "FreeFunction_138d3c0.h"

#include <cstddef>
#include <utility>

// A number that may be absent.
class OptionalNumber_138d550
{
public:
    // Takes anything the number can be made of.
    template <class U>
    OptionalNumber_138d550(U&& a_value) : active08(true)
    {
        value00 = std::forward<U>(a_value);
    }
    ~OptionalNumber_138d550();  // external

    std::uint64_t value00;
    bool          active08;
};
static_assert(sizeof(OptionalNumber_138d550) == 0x10, "OptionalNumber_138d550 size");

// The job of 0x138d3c0 with a number that is given.
class Job_138d550 : public JobBase_138d3c0, public SecondBase_138d3c0
{
public:
    Job_138d550(void* a_context,
                const char* a_firstText,
                const char* a_secondText,
                std::uint16_t a_port,
                std::uint64_t a_number,
                ByteSpan_138d3c0 a_span,
                const std::weak_ptr<SharedTarget_138d3c0>& a_shared,
                void* const& a_queue,
                const CallbackSource_138d3c0& a_callback)
        : context40(a_context),
          firstText48(a_firstText),
          secondText90(a_secondText),
          portD8(a_port),
          numberE0(a_number),
          payloadF0(a_span.data, a_span.data + a_span.size),
          shared310(a_shared),
          queue320(a_queue),
          callback328(a_callback.Clone())
    {
        callback328.Get()->requestId78 = requestId08.load();
    }

    ~Job_138d550() override;  // external

    void*                               context40;
    Text48_138d3c0                      firstText48;
    Text48_138d3c0                      secondText90;
    std::uint16_t                       portD8;
    OptionalNumber_138d550              numberE0;
    PayloadF0_138d3c0                   payloadF0;
    std::weak_ptr<SharedTarget_138d3c0> shared310;
    void*                               queue320;
    bnet::UniquePtr<CallbackTarget_138d3c0> callback328;
};
static_assert(offsetof(Job_138d550, numberE0) == 0xE0, "Job_138d550::numberE0 offset");
static_assert(sizeof(Job_138d550) == 0x338, "Job_138d550 size");

Job_138d550* Function138d550(void* a_context,
                             const char* const& a_firstText,
                             const char* const& a_secondText,
                             const std::uint16_t& a_port,
                             const std::uint64_t& a_number,
                             const ByteSpan_138d3c0& a_span,
                             const std::weak_ptr<SharedTarget_138d3c0>& a_shared,
                             void* const& a_queue,
                             const CallbackSource_138d3c0& a_callback);  // compared: 0x138d550
