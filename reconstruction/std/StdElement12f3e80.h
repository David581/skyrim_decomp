// Source exposure: mixed (the pinned image listing; the compiler's standard headers; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StdElement12f3e80, ByteString, unk00, name, bytes: GUESS(low); the element type is unknown
// BSString: from bscore/BSString_10d710.h, labelled there
#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "bscore/BSString_10d710.h"

// guess: a string of bytes. The copy of a std::string is a function of its own in the program, at 0x10cbc0, and is not called here.
using ByteString = std::basic_string<unsigned char>;

// One element of a vector: a number, a text and some bytes.
struct StdElement12f3e80
{
    std::uint64_t unk00;  // 00
    BSString      name;   // 08
    ByteString    bytes;  // 18
};
static_assert(sizeof(StdElement12f3e80) == 0x38, "StdElement12f3e80 size");
