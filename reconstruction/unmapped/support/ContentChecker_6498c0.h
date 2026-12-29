// Source exposure: mixed (sibling bodies named by the origin check only; the executable's run-time type information; the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::NumberedText, BSPlatform::TextPair, BSStringT_5f8e60, BSTArray: declared and labelled in the included BSUserContent.h and the headers it includes
// ContentChecker_6498c0, OnContentListed, OnContentFetched, Finish, a_result, a_requestId, a_contents: GUESS(low); guess: the owner, a single object at 0x3220820, looks for newer versions of the installed content
// onFinished, requestId, pendingCount, unk00, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkD0: GUESS(low)
// ContentVersion_6498c0, ContentId_6498c0: GUESS(low) STANDIN; the merged NumberedText and TextPair lack the copy constructors, and the first lacks the comparison
// ContentHandler_036154ee: EXE_RTTI STANDIN; a lambda in the image, named after the first 8 characters of the hash in its type name
// ContentCallback_6498c0: EXE_RTTI STANDIN; a short name for the std::function whose parameter types the same type name gives
// InstalledContent3210eb0, IsInstalled, GetVersion, GetContent, g_installedContent3210eb0, kNoRequest: GUESS(low) STANDIN; views of the unnamed objects that merged units declare without these functions
// Objecta69f30, g_object21a36f8: GUESS(low) STANDIN; the names of the merged skyrim_shared/saveload/Objecta69f30_a67fa0.h
// BSPlatform::BSBethesdaPlatform, g_platform31e0138: EXE_RTTI STANDIN; a partial view, the global named as in the merged BNETRequester_5f4c40.h
// IsAvailable, GetContentId, GetContentVersion, a_content, begin, end, owner, a_id, a_callback, a_other, a_array: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f7840.cpp:60 resembles begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eadcd0.cpp:167 resembles end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSUserContent.h"

// Names one piece of content.
class ContentId_6498c0 : public BSPlatform::TextPair
{
public:
    explicit ContentId_6498c0(const BSPlatform::TextPair& a_other);  // callee at 0x584b00
};
static_assert(sizeof(ContentId_6498c0) == 0x28, "ContentId_6498c0 size");

// The version of a piece of content: a number and its text.
class ContentVersion_6498c0 : public BSPlatform::NumberedText
{
public:
    explicit ContentVersion_6498c0(const BSPlatform::NumberedText& a_other);  // callee at 0xce7ac0

    bool operator>=(const ContentVersion_6498c0& a_other) const;  // callee at 0xce82f0
};
static_assert(sizeof(ContentVersion_6498c0) == 0x18, "ContentVersion_6498c0 size");

// The content that is on the disk.
class InstalledContent3210eb0
{
public:
    bool IsInstalled(ContentId_6498c0 a_id);  // callee at 0x6081b0
};

// The object that knows the content the game uses.
class Objecta69f30
{
public:
    ContentVersion_6498c0 GetVersion(ContentId_6498c0 a_id);  // callee at 0xa68d70
};

// What the client calls with the answer: the result, the number of the request and the content.
using ContentCallback_6498c0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContent&)>;

namespace BSPlatform
{
// Asks the online service for content.
class BSBethesdaPlatform
{
public:
    static constexpr std::uint64_t kNoRequest = static_cast<std::uint64_t>(-1);

    // The number of the request, or kNoRequest when it could not be made.
    std::uint64_t GetContent(ContentId_6498c0 a_id, ContentCallback_6498c0 a_callback);  // callee at 0x1254ab0
};
}  // namespace BSPlatform

extern InstalledContent3210eb0* g_installedContent3210eb0;   // data at 0x3210eb0
extern Objecta69f30*            g_object21a36f8;             // data at 0x21a36f8
extern BSPlatform::BSBethesdaPlatform* g_platform31e0138;  // data at 0x31e0138

// The first element of an array, null when it is empty.
template <class T>
inline const T* begin(const BSTArray<T>& a_array)
{
    return a_array.size ? static_cast<const T*>(a_array.data) : nullptr;
}

// The place behind the last element of an array, null when it is empty.
template <class T>
inline const T* end(const BSTArray<T>& a_array)
{
    return a_array.size ? static_cast<const T*>(a_array.data) + a_array.size : nullptr;
}

// True when the service still has the content.
inline bool IsAvailable(const BSPlatform::BSUserContent& a_content)
{
    return a_content.unk298 > 0 ? a_content.unk105 : a_content.unk104;
}

// The name of the content.
inline ContentId_6498c0 GetContentId(const BSPlatform::BSUserContent& a_content)
{
    return ContentId_6498c0(a_content.unkD0);
}

// The version of the content.
inline ContentVersion_6498c0 GetContentVersion(const BSPlatform::BSUserContent& a_content)
{
    return ContentVersion_6498c0(a_content.unk98);
}

// Collects what the online service says about a list of content.
class ContentChecker_6498c0
{
public:
    // Takes the list of content and asks for each entry.
    void OnContentListed(BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent>& a_contents);  // compared: 0x6498c0

    void Finish(BSPlatform::BNetResult a_result);  // callee at 0x6496c0

    std::uint64_t unk00;  // 00
    std::function<void(BSPlatform::BNetResult, std::uint32_t)> onFinished;  // 08
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t requestId;  // C8
    std::uint32_t unkD0;  // D0
    std::uint32_t pendingCount;  // D4
};
static_assert(offsetof(ContentChecker_6498c0, pendingCount) == 0xD4, "ContentChecker_6498c0::pendingCount offset");

// Takes the answer for one piece of content.
struct ContentHandler_036154ee
{
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSPlatform::BSUserContent& a_content) const;  // callee of 0x64aef0

    ContentChecker_6498c0* owner;  // 00
};
