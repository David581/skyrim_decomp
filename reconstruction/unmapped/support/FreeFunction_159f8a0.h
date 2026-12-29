// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_d_o2.cpp:1033
// futGetLastErrorMessage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FutError, AppendText, a_text, a_message, kSeparatorText, kUnknownErrorText, kNoErrorText, kCorruptFileText, kWrongTypeText, kFileNotFoundText, kFileNotReadableText, kFileNotWritableText, kWriteErrorText, kSeekErrorText, kGraphicsStartErrorText, kIncompatibleModelText, kOutOfMemoryText, kErrorText, kWrongDimensionText: GUESS(low)
// lastError, code, txt: GUESS(low); the Fallout 4 decompilation names them only in comments, as lastError.code and lastError.txt
#pragma once

#include <cstddef>
#include <cstring>
#include <string>

// What the library reports about its last failed call; the text is empty when there is nothing to add.
struct FutError
{
    int  code;      // 00
    char txt[260];  // 04, the real length is unknown
};

extern FutError lastError;  // 0x369a0d0

// The messages by error number, each with its size.
extern const char kNoErrorText[10];
extern const char kCorruptFileText[13];
extern const char kWrongTypeText[23];
extern const char kFileNotFoundText[15];
extern const char kFileNotReadableText[18];
extern const char kFileNotWritableText[19];
extern const char kWriteErrorText[17];
extern const char kSeekErrorText[16];
extern const char kGraphicsStartErrorText[28];
extern const char kIncompatibleModelText[31];
extern const char kOutOfMemoryText[14];
extern const char kErrorText[6];
extern const char kWrongDimensionText[41];
extern const char kUnknownErrorText[19];
extern const char kSeparatorText[4];

// Appends a text of known size, without its closing zero.
template <std::size_t N>
inline void AppendText(std::string& a_message, const char (&a_text)[N])
{
    a_message.append(a_text, N - 1);
}

bool futGetLastErrorMessage(std::string& a_message);  // compared: 0x159f8a0
