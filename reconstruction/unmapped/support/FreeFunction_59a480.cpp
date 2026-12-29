// Source exposure: mixed (community headers and the Fallout 4 program database, both through the included FreeFunction_597d50.h; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged Function59a5e0 of unmapped/support/FreeFunction_59a5e0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x59a480 Function59a480
// CI hash: 0x59a480 ?Function59a480@@YA_NV?$shared_ptr@UReply59a480@@@std@@@Z
// Adapted bodies: Function59a480, after Function59a5e0 in unmapped/support/FreeFunction_59a5e0.cpp (this project, CC0-1.0)
#include "FreeFunction_59a480.h"

namespace
{
constexpr std::int64_t kNoRequest = -1;

// The kinds of the two requests, one of which is started; what they ask for is not known.
constexpr std::uint32_t kRequestFF = 0xFF;
constexpr std::uint32_t kRequest102 = 0x102;

constexpr std::uint32_t kNotStarted = 2;       // guess: tells the client that no request was started
constexpr std::uint32_t kFailureEvent = 0x19;  // guess: the kind of the listeners that hear about a failure
constexpr std::int32_t  kNoPercentage = -1;    // guess: stands for a failure where a percentage is expected
}  // namespace

// Takes only the key out of a reply; the text that comes with it is not used here.
inline ReplyStatus59a480 ReadKey(const std::shared_ptr<Reply59a480>& a_reply, ContentKey_596ba0& a_key)
{
    const char* text;
    return ReadReply59a2f0(a_reply, &a_key, &text);
}

// Handles a reply about a piece of content. When it was read, a request for the content is started and followed; if none was started,
// the client is told, if there is one. For the two failures the next content of the list is gone on with, or Function598330 is called
// when the list is empty, and the listeners are told. Gives false only for a reply that settles nothing.
bool Function59a480(std::shared_ptr<Reply59a480> a_reply)
{
    ContentKey_596ba0 key;
    switch (ReadKey(a_reply, key)) {
    case ReplyStatus59a480::kDone:
    {
        const std::int64_t request = Request597320(&key, kRequestFF, kRequest102);
        if (request != kNoRequest) {
            Function598020(&key, request);
        } else if (g_client_596ba0) {
            Function597d50();
            NotifyClient_596ba0(g_client_596ba0, kNotStarted);
        }
        break;
    }
    case ReplyStatus59a480::kUnanswered:
        return false;
    case ReplyStatus59a480::kFailed02:
    case ReplyStatus59a480::kFailed03:
        if (g_pendingContent3210eb8) {
            Function598e00();
        } else {
            Function598330();
        }
        Function597ee0(kFailureEvent, kNoPercentage);
        break;
    default:
        break;
    }
    return true;
}
