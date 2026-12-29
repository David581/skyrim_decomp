// Source exposure: mixed (the pinned image listing; through BSStringT_5f8e60.h, community declarations labelled there, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5a8c60 Function5a8c60
// CI hash: 0x5a8c60 ?Function5a8c60@@YA_NV?$shared_ptr@UReply5a8c60@@@std@@@Z
// 0x5a8d30 Function5a8d30
// CI hash: 0x5a8d30 ?Function5a8d30@@YA_NV?$shared_ptr@UReply5a8c60@@@std@@@Z
// 0x5a8e00 Function5a8e00
// CI hash: 0x5a8e00 ?Function5a8e00@@YA_NV?$shared_ptr@UReply5a8c60@@@std@@_N@Z
// 0x5a9060 Function5a9060
// CI hash: 0x5a9060 ?Function5a9060@@YA_NV?$shared_ptr@UReply5a8c60@@@std@@_N@Z
// 0x5a9220 Function5a9220
// CI hash: 0x5a9220 ?Function5a9220@@YA_NV?$shared_ptr@UReply5a8c60@@@std@@_N@Z
// Adapted bodies: none
#include "FreeFunction_5a8c60.h"

namespace
{
constexpr std::uint32_t kContentEvent = 3;  // guess: the kind of the listeners for a piece of content
constexpr std::uint32_t kContentReplyEvent = 0x36;  // guess: the kind of the listeners that hear about every reply Function5a8e00 handles
// What they are told about a request that succeeded and one that failed.
constexpr std::int32_t  kDoneResult = 0;
constexpr std::int32_t  kFailedResult = -8;

// The kinds of the two requests that Function5a9220 sends; what they ask for is not known.
constexpr std::uint32_t kRequestCF = 0xCF;
constexpr std::uint32_t kRequestD0 = 0xD0;
}  // namespace

// Handles the reply to a request about a piece of content: sets the flag of the content when the request is done.
// Gives false for the three kinds of reply that settle nothing.
bool Function5a8c60(std::shared_ptr<Reply5a8c60> a_reply)
{
    const ReplyKind5a8c60 kind = a_reply->kind;
    if (kind == ReplyKind5a8c60::kUnanswered4B || kind == ReplyKind5a8c60::kUnanswered31 || kind == ReplyKind5a8c60::kUnanswered02)
    {
        return false;
    }
    if (kind == ReplyKind5a8c60::kDone)
    {
        ContentName5a8c60 content(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        content.SetFlag(true);
    }
    return true;
}

// The same for the request that clears the flag.
bool Function5a8d30(std::shared_ptr<Reply5a8c60> a_reply)
{
    const ReplyKind5a8c60 kind = a_reply->kind;
    if (kind == ReplyKind5a8c60::kUnanswered4B || kind == ReplyKind5a8c60::kUnanswered31 || kind == ReplyKind5a8c60::kUnanswered02)
    {
        return false;
    }
    if (kind == ReplyKind5a8c60::kDone)
    {
        ContentName5a8c60 content(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        content.SetFlag(false);
    }
    return true;
}

// Handles the reply to a request about a piece of content. For a finished request the listeners are told which content it was about,
// and the flag is passed on to the content; for a failed one the listeners of two kinds are told. Gives false for the two kinds of
// reply that settle nothing.
bool Function5a8e00(std::shared_ptr<Reply5a8c60> a_reply, bool a_flag)
{
    const ReplyKind5a8c60 kind = a_reply->kind;
    if (kind == ReplyKind5a8c60::kUnanswered4B || kind == ReplyKind5a8c60::kUnanswered31)
    {
        return false;
    }
    if (kind == ReplyKind5a8c60::kDone)
    {
        ContentName5a8c60           name(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        std::vector<Content5a9060*> contents;
        contents.push_back(FindContent5869a0(name));
        Function15bb460(kContentReplyEvent, contents, kDoneResult);
        Function588fb0(name, a_flag);
    }
    else
    {
        std::vector<Content5a9060*> contents;
        ContentName5a8c60           name(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        contents.push_back(FindContent5869a0(name));
        Function15bb460(kContentReplyEvent, contents, kFailedResult);
        Function15bb460(kContentEvent, contents, kFailedResult);
    }
    return true;
}

// Handles the reply to a request about a piece of content. A finished request passes the flag on to the content; for a
// failed one the listeners are told which content it was about. Gives false for the two kinds of reply that settle nothing.
bool Function5a9060(std::shared_ptr<Reply5a8c60> a_reply, bool a_flag)
{
    const ReplyKind5a8c60 kind = a_reply->kind;
    if (kind == ReplyKind5a8c60::kUnanswered4B || kind == ReplyKind5a8c60::kUnanswered31)
    {
        return false;
    }
    if (kind == ReplyKind5a8c60::kDone)
    {
        ContentName5a8c60 name(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        Function588ff0(name, a_flag);
    }
    else
    {
        std::vector<Content5a9060*> contents;
        ContentName5a8c60           name(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        contents.push_back(FindContent5869a0(name));
        Function15bb460(kContentEvent, contents, kFailedResult);
    }
    return true;
}

// Handles the reply to a request about a piece of content. A finished request is followed by a second one, which the flag
// chooses; for a failed one the listeners are told which content it was about. Gives false for the two kinds of reply that
// settle nothing.
bool Function5a9220(std::shared_ptr<Reply5a8c60> a_reply, bool a_flag)
{
    const ReplyKind5a8c60 kind = a_reply->kind;
    if (kind == ReplyKind5a8c60::kUnanswered4B || kind == ReplyKind5a8c60::kUnanswered31)
    {
        return false;
    }
    if (kind == ReplyKind5a8c60::kDone)
    {
        ContentName5a8c60 name(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        if (a_flag)
        {
            Function5f4380(reinterpret_cast<Manager_5f4380*>(BNETRequester::instance_32049c0), kRequestCF, name.text.c_str(),
                static_cast<PlatformMethod_5f4380>(&Platform5a9220::Function12552b0));
        }
        else
        {
            Function5f4380(reinterpret_cast<Manager_5f4380*>(BNETRequester::instance_32049c0), kRequestD0, name.text.c_str(),
                static_cast<PlatformMethod_5f4380>(&Platform5a9220::Function1255380));
        }
    }
    else
    {
        std::vector<Content5a9060*> contents;
        ContentName5a8c60           name(a_reply->name ? a_reply->name : BSStringT_5f8e60::EMPTY);
        contents.push_back(FindContent5869a0(name));
        Function15bb460(kContentEvent, contents, kFailedResult);
    }
    return true;
}
