// Source exposure: mixed (the pinned image listing; no Scaleform sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GString: EXE_RTTI
// GString::Functioncfd720, GString::Resize, GString::pData, MeasureString, CopyString, kEmptyCStringcfd720: GUESS(low)
#pragma once

#include <cstdint>

class GString
{
public:
    // Replaces the contents with a copy of a_str (an absent a_str copies the empty string).
    void Functioncfd720(const char* a_str);  // compared: 0xcfd720

    void Resize(std::intptr_t a_size);

    void* pData;  // 00
};

std::intptr_t MeasureString(const char* a_str, std::intptr_t a_limit);
void CopyString(void* a_dest, const char* a_src, std::intptr_t a_limit);

extern const char kEmptyCStringcfd720[];
