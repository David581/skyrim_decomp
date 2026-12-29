// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers; the included unmapped/support/ReplyRequest.h and unmapped/support/FreeFunction_142fb20.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the request classes are those of ReplyRequest.h and the value is the one of FreeFunction_142fb20.h.
// SPDX-License-Identifier: CC0-1.0
// SessionTokenRequest_145a7b0: OBSERVED; the message that the function logs names the request SessionTokenRequest
// Function145ad10, ReadAuthResult_1430270, unk23040, unk23041, Text_1b1aa90, kNoContentResult_145a7b0, kRefusedResult_145a7b0, kReportedResult_145a7b0, a_json, a_value, a_state, a_message, a_format, a_reply, json, message, result, state, value, Text_1b06fe8: GUESS(low) STANDIN
// Adapted bodies: none.
// ConvertInternalAuthResult_142fb20, InternalAuthResult_142fb20: from unmapped/support/FreeFunction_142fb20.h, labelled there
// AsHttpResponse, FinishedResponse, Function13401a0, Get, IsError, JsonMessage, LogError, MakeOwned, ObjectOwner, ReplyRequest, ServiceReply, Text_1af2d60, Text_1af2d78, bodyLength, data, text: from unmapped/support/ReplyRequest.h, labelled there
// FindJson_13e6bd0, kMissingError: from unmapped/support/JsonText.h, labelled there
#pragma once

#include <cstdint>

#include "ReplyRequest.h"
#include "FreeFunction_142fb20.h"

// The result after which no JSON answer is looked for.
constexpr std::uint64_t kNoContentResult_145a7b0 = 0x4000000000018;

// One result of the service and the one reported for it by a request with unk23041 set.
constexpr std::uint64_t kRefusedResult_145a7b0 = 0x2000000000005;
constexpr std::uint64_t kReportedResult_145a7b0 = 0x4000000000005;

// Fills a_value in from the data of a reply without a JSON answer; the same four values go in as into
// ConvertInternalAuthResult_142fb20, which reads a JSON answer. Callee at 0x1430270.
void ReadAuthResult_1430270(void* a_json, InternalAuthResult_142fb20* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b1aa90[];  // the error line for a reply without the answer
extern const char Text_1b06fe8[];  // the error line for an error without a result; it shows the two status numbers
}

// A request that asks for a session token.
class SessionTokenRequest_145a7b0 : public ReplyRequest<ObjectOwner<InternalAuthResult_142fb20>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x145a7b0

    // Called first with every reply. guess: it writes it to the log.
    void Function145ad10(ServiceReply& a_reply);

    bool unk23040;  // 23040; guess: when set, an error reply is read like any other
    bool unk23041;  // 23041
};
