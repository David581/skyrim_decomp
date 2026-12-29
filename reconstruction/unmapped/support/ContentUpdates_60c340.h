// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentUpdates_60c340, ReadFileName60c340, ContentKey60c340, Text60c340, Version60c340, Function125b430, Set, c_str, data, length, kNameSize, kPartSize, kSeparator, name, separator, nameLength, keyLength, versionLength, key, version, unkNN, first, second, a_*: GUESS(low); the caller goes through the list of ContentUpdates
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyText1b58020_60c340[];  // data at 0x1b58020

// The engine's owning string.
class Text60c340
{
public:
    ~Text60c340();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_maxLength = 0);  // callee at 0x10d710

    const char* c_str() const { return data ? data : g_emptyText1b58020_60c340; }

    Text60c340& operator=(const Text60c340& a_other)
    {
        Set(a_other.c_str());
        return *this;
    }

    char*         data;    // 00
    std::uint64_t length;  // 08
};
static_assert(sizeof(Text60c340) == 0x10, "Text60c340 size");

// What names a piece of content.
class ContentKey60c340
{
public:
    explicit ContentKey60c340(const char* a_text);  // callee at 0x125b430
    ~ContentKey60c340();                            // callee at 0x125ad10

    ContentKey60c340& operator=(const ContentKey60c340& a_other) = default;

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    Text60c340    first;   // 08
    Text60c340    second;  // 18
};
static_assert(sizeof(ContentKey60c340) == 0x28, "ContentKey60c340 size");

// Guess: the version of a piece of content.
class Version60c340
{
public:
    void Set(const char* a_text);  // callee at 0xce7e80
};

// Looks after the content that is on the disk.
class ContentUpdates_60c340
{
public:
    static constexpr std::size_t kNameSize = 0x104;
    static constexpr std::size_t kPartSize = 0x400;
    static constexpr char        kSeparator = '-';

    bool ReadFileName60c340(const char* a_path, ContentKey60c340& a_key, Version60c340& a_version);  // compared: 0x60c340
};
