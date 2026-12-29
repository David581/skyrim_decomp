// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the choice of the first part follows the merged unmapped/support/FreeFunction_125b8e0.cpp, which makes the same text without emptying it first.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ContentText_125b990::Function125b990 and AppendMode125b990, from Function125b8e0 in unmapped/support/FreeFunction_125b8e0.cpp (this project)
// ContentText_125b990, kind, Function125b990, AppendMode125b990, a_mode, a_name, a_out, kMarked125b990: GUESS(low) STANDIN; the first member of the merged Obj_125af80, whose Configure is this function
// Text_125b990, Text_125b990::Set10d710, Text_125b990::operator+=, a_text, a_length: GUESS(low) STANDIN
// String_610d20, Set: from unmapped/support/FreeFunction_610d20.h, labelled there
// fallback125b8e0, first125b8e0, second125b8e0, third125b8e0, marker125b8e0, separator125b8e0: from unmapped/support/FreeFunction_125b8e0.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_125b8e0.h"
#include "FreeFunction_610d20.h"

// The mode in which the marker is added.
constexpr std::uint32_t kMarked125b990 = 1;

// The text of FreeFunction_610d20.h with the two separate functions that this unit calls.
struct Text_125b990 : public String_610d20
{
    bool          Set10d710(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710
    Text_125b990& operator+=(const char* a_text);                             // callee at 0x1497e0
};
static_assert(sizeof(Text_125b990) == 0x10, "Text_125b990 size");

// Adds the separator, and the marker with another separator when the mode asks for it.
inline void AppendMode125b990(Text_125b990& a_out, std::uint32_t a_mode)
{
    a_out += separator125b8e0;
    if (a_mode == kMarked125b990) {
        a_out += marker125b8e0;
        a_out += separator125b8e0;
    }
}

// The object that knows which kind of text to make.
class ContentText_125b990
{
public:
    void Function125b990(std::uint32_t a_mode, const char* a_name, Text_125b990& a_out);  // compared: 0x125b990

    std::uint32_t kind;  // 00
};
