// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StringBuffer::Resize: CRASHLOGGER_PDB(59818@2026.10.24)
// StringBuffer, StringBuffer::Functioncfd6c0, StringBuffer::data, StringBuffer::unk08, g_emptyText1b58020, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyText1b58020[];

class StringBuffer
{
public:
    void Resize(std::size_t a_newSize);

    // Replaces the buffer contents with a copy of the text (an empty text when null).
    void Functioncfd6c0(const char* a_text);

    char*        data;
    std::uint8_t unk08[0x28];
};
