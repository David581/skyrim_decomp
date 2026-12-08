// Source exposure: mixed (the pinned image listing; no Scaleform sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GString: EXE_RTTI
// GString::Functioncfd890, GString::AppendString, GString::pData, kEmptyCStringcfd890: GUESS(low)
#pragma once

#include <cstdint>

class GString
{
public:
    GString(const GString& a_other);
    ~GString();

    // Returns a copy of this string with a_str appended (an absent a_str appends the empty string).
    GString Functioncfd890(const char* a_str) const;  // compared: 0xcfd890

    void AppendString(const char* a_str, std::intptr_t a_length);

    void* pData;  // 00
};

extern const char kEmptyCStringcfd890[];
