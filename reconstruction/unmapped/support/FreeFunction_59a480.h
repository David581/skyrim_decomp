// Source exposure: mixed (community headers and the Fallout 4 program database, both through the included FreeFunction_597d50.h; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged Function59a5e0 of unmapped/support/FreeFunction_59a5e0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function59a480, after Function59a5e0 in unmapped/support/FreeFunction_59a5e0.cpp (this project, CC0-1.0)
// Function59a480, Reply59a480, ReplyStatus59a480, kDone, kUnanswered, kFailed02, kFailed03, a_reply: GUESS(low)
// PendingContent59a480, g_pendingContent3210eb8: GUESS(low); the start of a list from which the function at 0x598e00 takes content keys
// ReadReply59a2f0, Request597320, Function598020, Function598e00, ReadKey, a_key, a_text, a_first, a_second, a_request: GUESS(low)
// key, text, request, kNoRequest, kRequestFF, kRequest102, kNotStarted, kFailureEvent, kNoPercentage: GUESS(low)
// ContentKey_596ba0, g_client_596ba0, NotifyClient_596ba0: from FreeFunction_596ba0.h; Function597d50: from FreeFunction_597d50.h; Function597ee0: from FreeFunction_597ee0.h; Function598330: from FreeFunction_598330.h; labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_596ba0.h"
#include "FreeFunction_597d50.h"
#include "FreeFunction_597ee0.h"
#include "FreeFunction_598330.h"

struct Reply59a480;           // what a request brings back; only handed on here
struct PendingContent59a480;  // an entry of a list of content that waits; only its presence is tested here

// How reading a reply went. The meanings are guesses from what is done for each value.
enum class ReplyStatus59a480 : std::int32_t
{
    kFailed03 = -3,
    kFailed02 = -2,
    kUnanswered = -1,
    kDone = 0
};

extern PendingContent59a480* g_pendingContent3210eb8;  // data at 0x3210eb8

// Takes the key of a piece of content and a text about it out of a reply.
// Declared again because the merged FreeFunction_59a5e0.h and FreeFunction_59a760.h give the last parameter as the address of a
// 32-bit number, while the function stores the address of a text there.
ReplyStatus59a480 ReadReply59a2f0(std::shared_ptr<Reply59a480> a_reply, ContentKey_596ba0* a_key, const char** a_text);  // callee at 0x59a2f0

// Starts a request for the content and returns its number, or kNoRequest.
// Declared again because the merged Owner597320_597320.h has it as a member of a view of the key without constructor and destructor.
std::int64_t Request597320(ContentKey_596ba0* a_key, std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x597320

void Function598020(ContentKey_596ba0* a_key, std::int64_t a_request);  // callee at 0x598020; presumably starts to follow the progress of a request
void Function598e00();                                                 // callee at 0x598e00; presumably goes on with the next content of the list

bool Function59a480(std::shared_ptr<Reply59a480> a_reply);  // compared: 0x59a480
