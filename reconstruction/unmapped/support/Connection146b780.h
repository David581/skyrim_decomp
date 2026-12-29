// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: the refusal follows WebSocketOwner139aa40::RefuseDisconnected1397980 in the merged unmapped/support/WebSocketOwner139aa40_1397980 (CC0-1.0); offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file
// Connection146b780, Send146b780, Send146d580, Lock1467070, target, lock: GUESS(low) STANDIN; the class that the merged Obj1418970.h and Obj14189c0.h have as Inner1418970 and Inner14189c0, as the function at 0x1418970 calls 0x146b780 and the one at 0x14189c0 calls 0x146d580
// Sender146b780, Slot00, Slot01, Slot02: GUESS(low) STANDIN; virtual slots whose names are unknown
// LockedSender146b780, sender, held, HeldLock146b780, block: GUESS(low) STANDIN; the merged LockedPointer1467070 of SharedHandle1467070.h does not give the lock back
// Payload146b780, unk00, unk08, Response146b780, ErrorInfo146b780, text, ResponseCallback146b780, EmptyCallback146b780: GUESS(low) STANDIN
// a_payload, a_queue, a_callback, a_text, a_other: GUESS(low)
// ControlBlock1467070, CallbackQueue1435cf0, RefusalText1397980, bnet::AsyncOperationProxy, bnet::Callback, bnet_std::void_t: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner_13977f0.h"
#include "SharedHandle1467070.h"

// What is to be sent. guess: a pointer and a size.
struct Payload146b780
{
    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Payload146b780) == 0x10, "Payload146b780 size");

// What a reply says about an error. Refusal1397980 has the same layout, but its text is moved by another function of the image.
struct ErrorInfo146b780
{
    // Starts with a copy of a_text.
    explicit ErrorInfo146b780(const char* a_text) :
        text(a_text)
    {
    }

    // Takes the text of a_other and leaves it empty.
    // noexcept: the merged move assignment at 0x14627a0 has a terminate state.
    ErrorInfo146b780& operator=(ErrorInfo146b780&& a_other) noexcept;  // callee at 0x14627a0

    RefusalText1397980 text;  // 000
};
static_assert(sizeof(ErrorInfo146b780) == 0x220, "ErrorInfo146b780 size");

// The response to the first kind of request. Its contents are not known; the functions here leave it alone.
struct Response146b780
{
    std::uint64_t unk00[0x11];  // 00
};
static_assert(sizeof(Response146b780) == 0x88, "Response146b780 size");

// The callbacks of the two kinds of request. The second kind has no response.
using ResponseCallback146b780 = bnet::Callback<Response146b780, ErrorInfo146b780>;
using EmptyCallback146b780 = bnet::Callback<bnet_std::void_t, ErrorInfo146b780>;
static_assert(offsetof(ResponseCallback146b780, params.result) == 0x108, "ResponseCallback146b780 result offset");
static_assert(offsetof(ResponseCallback146b780, params.info) == 0x110, "ResponseCallback146b780 info offset");
static_assert(offsetof(EmptyCallback146b780, params.result) == 0x88, "EmptyCallback146b780 result offset");
static_assert(offsetof(EmptyCallback146b780, params.info) == 0x90, "EmptyCallback146b780 info offset");

// What sends the requests while the connection is there.
class Sender146b780
{
public:
    virtual void                      Slot00();                                                                                                       // 00
    virtual bnet::AsyncOperationProxy Slot01(Payload146b780 a_payload, CallbackQueue1435cf0* a_queue, const ResponseCallback146b780* a_callback);  // 01
    virtual bnet::AsyncOperationProxy Slot02(Payload146b780 a_payload, CallbackQueue1435cf0* a_queue, const EmptyCallback146b780* a_callback);     // 02
};

// Gives the lock of a control block back at the end of a scope.
struct HeldLock146b780
{
    HeldLock146b780(const HeldLock146b780& a_other);  // declared only: a plain copy would give the lock back twice
    // Leaves the lock, if there is a block.
    ~HeldLock146b780()
    {
        if (block) {
            block->section.Leave();
        }
    }

    ControlBlock1467070* block;  // 00
};

// The sender with its lock held; empty when the sender is gone.
struct LockedSender146b780
{
    Sender146b780*  sender;  // 00
    HeldLock146b780 held;    // 08
};
static_assert(sizeof(LockedSender146b780) == 0x10, "LockedSender146b780 size");

// Refers to a sender that another thread can remove.
class Connection146b780
{
public:
    bnet::AsyncOperationProxy Send146b780(Payload146b780 a_payload, CallbackQueue1435cf0* a_queue, const ResponseCallback146b780* a_callback);  // compared: 0x146b780
    bnet::AsyncOperationProxy Send146d580(Payload146b780 a_payload, CallbackQueue1435cf0* a_queue, const EmptyCallback146b780* a_callback);     // compared: 0x146d580

private:
    LockedSender146b780 Lock1467070() const;  // callee at 0x1467070, merged as SharedHandle1467070::Lock

    Sender146b780*       target;  // 00
    ControlBlock1467070* lock;    // 08
};
static_assert(sizeof(Connection146b780) == 0x10, "Connection146b780 size");
