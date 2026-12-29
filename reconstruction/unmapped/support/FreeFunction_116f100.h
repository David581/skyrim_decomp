// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function116f100, IsValidText, PeekByte: GUESS(low); Function116f100 as in the merged skyrim/interface/FreeFunction_5b1cd0.h, whose first argument is the movie view too
// GFxMovieView, GFxValue, CreateString: from skyrim/interface/GFxMovieView_91c1f0.h, labelled there
// AutoScrapBuffer: from bscore/AutoScrapBuffer_117f070.h, labelled there
// DecodeNextCharacterd048a0, kMalformedd048a0, EncodeChar_d05040, Objd05a60: from the included headers, labelled there
// a_movie, a_value, a_text, a_cursor, valid, first, next, character, length, size, position, buffer, i: GUESS(low)
#pragma once

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../thirdparty/scaleform/FreeFunction_d048a0.h"
#include "../../thirdparty/scaleform/FreeFunction_d05040.h"
#include "../../skyrim/interface/GFxMovieView_91c1f0.h"
#include "Objd05a60.h"

// Sets a text of the game, whose characters may be of the system's code page, as the text of a value.
void Function116f100(GFxMovieView* a_movie, GFxValue& a_value, const char* a_text);  // compared: 0x116f100

// The byte that a text starts with; zero when there is no text.
inline int PeekByte(const char* a_text) { return a_text ? *a_text : 0; }

// Whether a text is valid UTF-8. a_cursor is left behind the last character read; no text counts as valid.
inline bool IsValidText(const char* a_text, const char*& a_cursor)
{
    bool valid = true;
    a_cursor = a_text;
    if (a_text) {
        const int     first = PeekByte(a_text);
        std::uint32_t character = DecodeNextCharacterd048a0(&a_cursor);
        if (character == 0 && first != 0) {
            return false;
        }
        do {
            if (character == 0) {
                break;
            }
            valid &= character != kMalformedd048a0;
            const int next = PeekByte(a_cursor);
            character = DecodeNextCharacterd048a0(&a_cursor);
            if (character == 0 && next != 0) {
                return false;
            }
        } while (valid);
    }
    return valid;
}
