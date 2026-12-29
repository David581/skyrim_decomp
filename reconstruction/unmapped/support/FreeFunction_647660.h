// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContentText, ContentText::characters, ContentText::length, ContentText::capacity, CopyFrom, ContentName, ContentName::unk00, unk04, unk08, folder, ContentVersion, ContentVersion::number, unk04, text, DownloadedContent, DownloadedContent::unk000, version, unk0B0, name, g_contentFolder20b4ce8, BuildManifestPath, GetManifestPath647660, a_other, a_name, a_version, a_root, a_path, a_content: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;  // 00
};

// A text that owns its characters, laid out like the engine's BSString.
struct ContentText
{
    char*         characters;  // 00
    std::uint16_t length;      // 08
    std::uint16_t capacity;    // 0A
};
static_assert(sizeof(ContentText) == 0x10, "ContentText size");

// Which content is meant. The second string is the folder part of the manifest path.
struct ContentName
{
    ContentName(const ContentName& a_other) { CopyFrom(a_other); }
    ~ContentName();  // callee at 0x125ad10

    void CopyFrom(const ContentName& a_other);  // callee at 0x584b00

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    ContentText   unk08;   // 08
    ContentText   folder;  // 18
};
static_assert(sizeof(ContentName) == 0x28, "ContentName size");

// Which version of a content is meant. The manifest file is named after both members.
struct ContentVersion
{
    ContentVersion(const ContentVersion& a_other) { CopyFrom(a_other); }
    ~ContentVersion();  // callee at 0xce7b10

    void CopyFrom(const ContentVersion& a_other);  // callee at 0xce7ac0

    std::int32_t  number;  // 00
    std::uint32_t unk04;   // 04
    ContentText   text;    // 08
};
static_assert(sizeof(ContentVersion) == 0x18, "ContentVersion size");

// The content whose manifest is looked for; only the members the function passes on are known.
struct DownloadedContent
{
    std::uint8_t   unk000[0x98];  // 000
    ContentVersion version;       // 098
    std::uint8_t   unk0B0[0x20];  // 0B0
    ContentName    name;          // 0D0
};
static_assert(offsetof(DownloadedContent, version) == 0x98, "DownloadedContent::version offset");
static_assert(offsetof(DownloadedContent, name) == 0xD0, "DownloadedContent::name offset");

// The folder that holds the manifests of all contents.
extern const char* g_contentFolder20b4ce8;

// Puts the path of a manifest file together from the folder, the content and its version.
void BuildManifestPath(ContentName a_name, ContentVersion a_version, const char* a_root, BSFixedString& a_path);  // callee at 0x647570

void GetManifestPath647660(const DownloadedContent& a_content, BSFixedString& a_path);  // compared: 0x647660
