// Source exposure: mixed (the pinned image listing; through BSStringT_5f8e60.h, community declarations labelled there, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5a8c60, Function5a8d30, Reply5a8c60, ContentName5a8c60, SetFlag: GUESS(low) STANDIN; the two functions differ in the flag only
// ReplyKind5a8c60, kDone, kUnanswered02, kUnanswered31, kUnanswered4B: GUESS(low) STANDIN; what the kinds mean is not known
// unk00, unk04, name, unk10, kind, unk08, text, a_name, a_flag, a_reply, content: GUESS(low)
// Function5a8e00, Function588fb0, kContentReplyEvent, kDoneResult: GUESS(low) STANDIN; Function588fb0 is the merged Owner588fb0::Function588fb0, declared here as its neighbour Function588ff0 is, because Owner588fb0 is an empty view without constructor
// Function5a9060, Content5a9060, Function588ff0, FindContent5869a0, contents, kContentEvent, kFailedResult: GUESS(low) STANDIN; what the flag of the content stands for is not known
// Function15bb460, a_kind, a_contents, a_result: GUESS(low) STANDIN; named in unmapped/support/FreeFunction_15bb460.h, declared again because that header has the last parameter without a sign and this caller passes a negative number
// Function5a9220, Platform5a9220, Function12552b0, Function1255380, kRequestCF, kRequestD0: GUESS(low) STANDIN; the flag chooses between the two requests, which are named by their numbers and whose methods the merged Obj12552b0.h and Obj1255380.h have on views of their own
// BNETRequester: EXE_RTTI STANDIN; as in unmapped/support/BNETRequester_5f8e60.h, declared again because that header replaces operator new, which the list of contents here does not use
// instance_32049c0: GUESS(low); as in that header
// BSStringT_5f8e60: from BSStringT_5f8e60.h; Function5f4380, Manager_5f4380, Platform_5f4380, PlatformMethod_5f4380, RequestData_5f4380, AuthCallback_5f4380: from FreeFunction_5f4380.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "BSStringT_5f8e60.h"
#include "FreeFunction_5f4380.h"

enum class ReplyKind5a8c60 : std::uint32_t
{
    kDone = 0x0,
    kUnanswered02 = 0x2,
    kUnanswered31 = 0x31,
    kUnanswered4B = 0x4B
};

// What a request brings back. The functions read only how it went and the name it is about.
struct Reply5a8c60
{
    std::uint64_t   unk00;  // 00
    const char*     name;   // 08
    std::uint64_t   unk10;  // 10
    ReplyKind5a8c60 kind;   // 18
};
static_assert(offsetof(Reply5a8c60, kind) == 0x18, "kind offset");

// Names a piece of content, and looks it up to change it.
class ContentName5a8c60
{
public:
    explicit ContentName5a8c60(const char* a_name);  // callee at 0x125ac30
    ~ContentName5a8c60();                            // callee at 0x125ad10

    void SetFlag(bool a_flag);  // callee at 0x589030

    std::int32_t     unk00;  // 00
    std::int32_t     unk04;  // 04
    BSStringT_5f8e60 unk08;  // 08
    BSStringT_5f8e60 text;   // 18, what the requests are sent with
};
static_assert(sizeof(ContentName5a8c60) == 0x28, "ContentName size");

// The piece of content that a name stands for. Function5a8e00, Function5a9060 and Function5a9220 only pass its address on.
class Content5a9060;

void           Function588ff0(ContentName5a8c60& a_name, bool a_flag);  // callee at 0x588ff0; looks the content up and passes the flag to it
void           Function588fb0(ContentName5a8c60& a_name, bool a_flag);  // callee at 0x588fb0; the same for another slot of the content
Content5a9060* FindContent5869a0(const ContentName5a8c60& a_name);      // callee at 0x5869a0; null when there is none

// Sends requests to the online service.
class BNETRequester
{
public:
    static BNETRequester* instance_32049c0;  // external: 0x32049c0
};

// The two methods of the platform that Function5a9220 has called for a request.
struct Platform5a9220 : Platform_5f4380
{
    std::int64_t Function12552b0(RequestData_5f4380 a_data, AuthCallback_5f4380 a_callback);  // address taken: 0x12552b0
    std::int64_t Function1255380(RequestData_5f4380 a_data, AuthCallback_5f4380 a_callback);  // address taken: 0x1255380
};

// Tells the listeners of a kind of event about pieces of content.
void Function15bb460(std::uint32_t a_kind, std::vector<Content5a9060*>& a_contents, std::int32_t a_result);  // callee at 0x15bb460

bool Function5a8c60(std::shared_ptr<Reply5a8c60> a_reply);
bool Function5a8d30(std::shared_ptr<Reply5a8c60> a_reply);
bool Function5a8e00(std::shared_ptr<Reply5a8c60> a_reply, bool a_flag);
bool Function5a9060(std::shared_ptr<Reply5a8c60> a_reply, bool a_flag);
bool Function5a9220(std::shared_ptr<Reply5a8c60> a_reply, bool a_flag);
