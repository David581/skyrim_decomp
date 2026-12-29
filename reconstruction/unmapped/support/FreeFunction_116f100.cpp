// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x116f100 Function116f100
// Adapted bodies: none
#include "FreeFunction_116f100.h"

#include <cstddef>
#include <cstring>

// Sets a text as it is when it is valid UTF-8. Otherwise each of its bytes is taken as one character and the text is encoded first.
void Function116f100(GFxMovieView* a_movie, GFxValue& a_value, const char* a_text)
{
    const std::size_t length = std::strlen(a_text);
    std::int32_t      size = 0;
    const char*       cursor;
    const bool        valid = IsValidText(a_text, cursor);
    if (valid) {
        a_movie->CreateString(&a_value, a_text);
    } else {
        for (std::uint32_t i = 0; i < length; ++i) {
            size += Objd05a60::Functiond05a60(a_text[i] & 0xFF);
        }
        AutoScrapBuffer buffer(size + 1, kScratchAlignment);
        std::intptr_t   position = 0;
        for (std::uint32_t i = 0; i < length; ++i) {
            EncodeChar_d05040(static_cast<char*>(buffer.QPtr()), &position, a_text[i] & 0xFF);
        }
        static_cast<char*>(buffer.QPtr())[size] = 0;
        a_movie->CreateString(&a_value, static_cast<const char*>(buffer.QPtr()));
    }
}
