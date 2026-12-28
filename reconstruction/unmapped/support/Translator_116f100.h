// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Translator_116f100, Translator_116f100::SetText, Translator_116f100::SetRawText, IsValidText: STANDIN GUESS(low); the class is the Translator of the merged skyrim/interface/ModPage5b49f0.h, which has no virtual functions there
// AutoScrapBuffer: from bscore/AutoScrapBuffer_117f070.h, labelled there
// DecodeNextCharacterd048a0, kMalformedd048a0, EncodeChar_d05040, Objd05a60: from the included headers, labelled there
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low)
// a_value, a_text, a_cursor, valid, first, next, character, length, size, position, buffer, i: GUESS(low)
#pragma once

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../thirdparty/scaleform/FreeFunction_d048a0.h"
#include "../../thirdparty/scaleform/FreeFunction_d05040.h"
#include "Objd05a60.h"

class GFxValue;

// guess: puts texts into the values of a movie. Partial view: the slots after the last one are left out.
class Translator_116f100
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void SetRawText(GFxValue& a_value, const char* a_text);  // 0B

    // Sets a text of the game, whose characters may be of the system's code page.
    void SetText(GFxValue& a_value, const char* a_text);  // compared: 0x116f100
};

// Whether a text is valid UTF-8. a_cursor is left behind the last character read; no text counts as valid.
inline bool IsValidText(const char* a_text, const char*& a_cursor)
{
    bool valid = true;
    a_cursor = a_text;
    if (a_text) {
        const char    first = *a_text;
        std::uint32_t character = DecodeNextCharacterd048a0(&a_cursor);
        if (character == 0 && first != 0) {
            return false;
        }
        do {
            if (character == 0) {
                break;
            }
            valid = character != kMalformedd048a0 ? valid : false;
            const int next = a_cursor ? *a_cursor : 0;
            character = DecodeNextCharacterd048a0(&a_cursor);
            if (character == 0 && next != 0) {
                return false;
            }
        } while (valid);
    }
    return valid;
}
