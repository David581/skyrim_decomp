// Source exposure: mixed (the pinned image listing; the included headers, labelled there; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing; the text class and the warning come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// AuthInfo131a960: GUESS(low) STANDIN; declared again because the merged AuthInfo131a170.h and EpicAuthInfo131a720.h have only the constructor from characters, 0x131a170, and SteamAuthInfo131b370.h has only the copy constructor
// SteamAuthInfo_131a960, Clone, a_kind, a_text, a_data, a_size, kind, text, unk430: GUESS(low) STANDIN; the store name Steam is inferred from the warning that the constructor logs
// AuthText131a960, TextStorage131a960, ShortAuthText131a960, AuthTextTag131a960, Text131b000: GUESS(low) STANDIN; Text131b000 is the tag that the merged InlineText130c6e0.cpp gives the text of this size
// kAuthInfoSteam, kPlatformSteam, MakeHexText131a960, bytes, index, digits, g_text1aea3a0, g_format1aea378, g_emptyText1b58020: GUESS(low)
// OwningPointer131b370, InlineText130c6e0, RecordUpdates, CountCharacters_128eb90, Unlocka95650, Functiona95650, GetPlatform12fc9a0, GetPlatformState12fc810, WarnAuthInfo131a540: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../../bscore/Unlocka95650.h"
#include "../../leaves/RecordUpdates.h"
#include "../buffers/InlineText130c6e0.h"
#include "EpicAuthInfo131a720.h"
#include "SteamAuthInfo131b370.h"

extern const char g_text1aea3a0[];       // data at 0x1aea3a0, the warning about another platform
extern const char g_format1aea378[];     // data at 0x1aea378, writes one byte as two digits
extern const char g_emptyText1b58020[];  // data at 0x1b58020

// The kind of auth-info and the platform that belong to Steam, in the numbering of EpicAuthInfo131a720.h.
constexpr std::uint32_t kAuthInfoSteam = 2;
constexpr std::int32_t  kPlatformSteam = 4;

// Text with room for 1023 characters in place, by the merged text class.
struct Text131b000;
using TextStorage131a960 = InlineText130c6e0<0x3FF, Text131b000>;

// Text with room for 7 characters in place.
struct AuthTextTag131a960;
using ShortAuthText131a960 = InlineText130c6e0<0x7, AuthTextTag131a960>;

// noinline: the image calls this instantiation out of line, at 0x131a670.
extern template TextStorage131a960::InlineText130c6e0(TextStorage131a960&&) noexcept;

// The same text with a constructor from characters, which the merged class does not have.
class AuthText131a960 : public TextStorage131a960
{
public:
    // Starts as a copy of a_text.
    explicit AuthText131a960(const char* a_text) { Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text)); }
};
static_assert(sizeof(AuthText131a960) == 0x420, "AuthText131a960 size");

// The sign-in data that every platform has.
class AuthInfo131a960
{
public:
    // Takes the text over; the second text starts empty.
    AuthInfo131a960(std::uint32_t a_kind, AuthText131a960&& a_text) :
        kind(a_kind),
        text(std::move(a_text))
    {
    }

    virtual ~AuthInfo131a960();                                       // 00, callee at 0x131abb0
    virtual OwningPointer131b370<AuthInfo131a960> Clone() const = 0;  // 01

    std::uint32_t        kind;    // 008
    AuthText131a960      text;    // 010
    ShortAuthText131a960 unk430;  // 430
};
static_assert(offsetof(AuthInfo131a960, text) == 0x10, "AuthInfo131a960::text offset");
static_assert(offsetof(AuthInfo131a960, unk430) == 0x430, "AuthInfo131a960::unk430 offset");
static_assert(sizeof(AuthInfo131a960) == 0x458, "AuthInfo131a960 size");

// The sign-in data for Steam; it adds no members.
class SteamAuthInfo_131a960 : public AuthInfo131a960
{
public:
    SteamAuthInfo_131a960(const void* a_data, std::size_t a_size);   // compared: 0x131a960
    ~SteamAuthInfo_131a960() override;                               // 00
    OwningPointer131b370<AuthInfo131a960> Clone() const override;    // 01, 0x131b370
};
static_assert(sizeof(SteamAuthInfo_131a960) == 0x458, "SteamAuthInfo_131a960 size");
