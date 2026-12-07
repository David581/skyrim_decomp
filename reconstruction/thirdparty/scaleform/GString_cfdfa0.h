// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GString::Functioncfdfa0, GString::Resizecff340, MeasureText1d05ac0, CopyBytes1d05150, chars, byteCount, GString: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Length of the first len bytes of text in the unit the buffer counts in.
std::size_t MeasureText1d05ac0(const char* a_text, std::size_t a_len);
// Copies a_len bytes of a_text to a_dest.
void CopyBytes1d05150(char* a_dest, const char* a_text, std::size_t a_len);

class GString
{
public:
    // Appends the first a_len bytes of a_text to the buffer when a_text is given.
    void Functioncfdfa0(const char* a_text, std::size_t a_len);

    void Resizecff340(std::size_t a_newSize);

    // 00
    char* chars;
    // 08
    std::size_t byteCount;
};
