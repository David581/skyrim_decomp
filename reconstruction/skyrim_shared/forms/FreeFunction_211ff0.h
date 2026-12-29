// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what is used here
// SetTextID, HasIDTag, ReadIDTag, FormatText_118990, g_idTag17ff830, g_idFormat17ffd30, the k constants, Length, a_*: GUESS(low)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Set: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

#include "bscore/AutoScrapBuffer_117f070.h"

// A pooled text.
class BSFixedString
{
public:
    std::uint32_t Length() const;                               // callee at 0xeb1380
    void          Set(const char* a_text, std::uint32_t a_unk2);  // callee at 0xeb1430

    const char* data;  // 00
};

extern const char g_idTag17ff830[];     // data at 0x17ff830; the start of the mark
extern const char g_idFormat17ffd30[];  // data at 0x17ffd30

int FormatText_118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// A text can start with a mark: four characters, eight hexadecimal digits and the end character.
constexpr std::size_t   kTagLength = 4;
constexpr std::size_t   kMarkLength = 13;
constexpr char          kMarkEnd = '>';
constexpr std::uint32_t kNoTextID = 0xFFFFFFFF;

// Tells whether a text starts like one with a mark.
inline bool HasIDTag(const char* a_text)
{
    return a_text && std::strncmp(a_text, g_idTag17ff830, kTagLength) == 0;
}

// The number in the mark of a text, or kNoTextID.
inline std::uint32_t ReadIDTag(const char* a_text)
{
    std::uint32_t id = kNoTextID;
    if (HasIDTag(a_text)) {
        const char* const   digits = a_text + kTagLength;
        char*               end = nullptr;
        const std::uint32_t value = std::strtoul(digits, &end, 16);
        if (*end == kMarkEnd) {
            id = value;
        }
    }
    return id;
}

bool SetTextID(BSFixedString& a_text, std::uint32_t a_id);  // compared: 0x211ff0
