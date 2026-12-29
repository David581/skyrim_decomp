// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through Request1379810.h).
// Code origin: adapted from the merged unmapped/support/Request13799f0 (this project, CC0-1.0), whose types are used here; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReadReply, from Request13799f0::ReadReply (unmapped/support/Request13799f0.cpp, this project, CC0-1.0)
// BufferDataRequest_1379bd0, Response1379bd0, Reply1379bd0, GetText_13e07b0, ReadReply, Unk00, Unk01, Unk02, BuildFailureResult, GetErrorText, SetContent, unk00, unk08, unk18, unkA8, unk21FD8, content, errorCode, statuses, isFilled, body, bodyLength, response, a_reply, a_error, a_code0C, a_code10, a_content, code0C, code10, description, entry, error, taken: GUESS(low) STANDIN; names of the merged sisters where they have them
// Reply13796b0, OwnedResponse13796b0, StatusEntry13796b0, StatusList13796b0, StringView13796b0, MapError13796b0, ReleaseResponse13796b0, SetText1328a50, Elements12ee7d0, Obj13e0e90: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../../std/StdElement12ee7d0.h"
#include "Obj13e0e90.h"
#include "Request13799f0.h"

// The reply of the service. Declared again because the merged Reply13796b0 has no member for the start of the body. The merged
// ServiceReply of ReplyRequest.h has one, but not the function at 0x13e07b0.
class Reply1379bd0 : public Obj13e0e90
{
public:
    StringView13796b0 GetText_13e07b0() const;  // callee at 0x13e07b0

    std::uint8_t        unk18[0x1E10];  // 0018
    const std::uint8_t* body;           // 1E28
    std::size_t         bodyLength;     // 1E30
};
static_assert(offsetof(Reply1379bd0, body) == 0x1E28, "Reply1379bd0::body offset");
static_assert(offsetof(Reply1379bd0, bodyLength) == 0x1E30, "Reply1379bd0::bodyLength offset");

// The response of this request, which holds the bytes of the reply.
struct Response1379bd0
{
    // Takes the bytes over and notes that the response has them.
    void SetContent(Elements12ee7d0&& a_content)
    {
        content = std::move(a_content);
        isFilled = true;
    }

    std::uint8_t      unk00[0x80];  // 000
    Elements12ee7d0   content;      // 080
    std::uint64_t     errorCode;    // 098
    StatusList13796b0 statuses;     // 0A0; the merged type names only its start
    std::uint64_t     unkA8[0x85];  // 0A8
    bool              isFilled;     // 4D0
};
static_assert(offsetof(Response1379bd0, content) == 0x80, "Response1379bd0::content offset");
static_assert(offsetof(Response1379bd0, errorCode) == 0x98, "Response1379bd0::errorCode offset");
static_assert(offsetof(Response1379bd0, statuses) == 0xA0, "Response1379bd0::statuses offset");
static_assert(offsetof(Response1379bd0, isFilled) == 0x4D0, "Response1379bd0::isFilled offset");

// The constructors in the merged DocumentRequest_1377f50.h set the table of this class for their BufferDataRequest. Declared again because slots 3
// and 4 have neither parameters nor results there, and slot 5 has no parameters.
class BufferDataRequest_1379bd0
{
public:
    virtual void                 Unk00();                                                       // 00
    virtual void                 Unk01();                                                       // 01
    virtual void                 Unk02();                                                       // 02
    virtual OwnedResponse13796b0 ReadReply(Reply1379bd0* a_reply);                              // 03, compared: 0x1379bd0
    virtual OwnedResponse13796b0 BuildFailureResult(std::uint64_t a_error);                     // 04
    virtual const char*          GetErrorText(std::uint32_t a_code0C, std::uint32_t a_code10);  // 05

    std::uint8_t     unk08[0x21FC8];  // 00008
    Response1379bd0* response;        // 21FD0
    std::uint64_t    unk21FD8;        // 21FD8
};
static_assert(offsetof(BufferDataRequest_1379bd0, response) == 0x21FD0, "BufferDataRequest_1379bd0::response offset");
static_assert(sizeof(BufferDataRequest_1379bd0) == 0x21FE0, "BufferDataRequest_1379bd0 size");
