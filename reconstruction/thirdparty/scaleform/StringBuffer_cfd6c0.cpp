// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcfd6c0 StringBuffer::Functioncfd6c0
// Adapted bodies: none
#include "StringBuffer_cfd6c0.h"

#include <cstring>

void StringBuffer::Functioncfd6c0(const char* a_text)
{
    if (!a_text) {
        a_text = g_emptyText1b58020;
    }
    std::size_t length = static_cast<std::size_t>(-1);
    do {
        ++length;
    } while (a_text[length]);
    Resize(length);
    std::memcpy(data, a_text, length);
}
