// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0xeb1b70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::Copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// StringHeader, m_data, Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    struct StringHeader
    {
        long         refCount;   // 00
        std::uint8_t pad04[0x0C];  // 04
    };

    static void Release(const char** strPtr);  // external: 0xeb2570
    BSFixedString& Copy(const BSFixedString& rhs);  // compared: 0xeb1b70

    const char* m_data;  // 00
};
static_assert(sizeof(BSFixedString::StringHeader) == 0x10, "StringHeader size");
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");
