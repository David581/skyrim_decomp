// Source exposure: mixed (the pinned image listing; declarations of the included merged headers; CrashLogger PDB function boundaries through them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function128e370, Send, LogSink_128e370, Unk_00, Write, g_logSink_128e370, gLogChannel_128e370, g_lineBreak_128e370, a_first, a_second, a_text, a_prefix, a_prefixLength, a_format, a_arguments: GUESS(low) STANDIN
// Function128ef30, InlineText128e190, TextFormat128f170, RecordUpdates, gLogLevels_20d4ff0: labelled in the included headers or their own units
#pragma once

#include <cstdarg>
#include <cstddef>

#include "unmapped/buffers/InlineText128e190.h"

// Copies a_source into a_destination, cutting it off at a_size characters.
void Function128ef30(const char* a_source, char* a_destination, std::size_t a_size);  // compared callee: 0x128ef30

// The receiver of finished log lines.
struct LogSink_128e370
{
    virtual void Unk_00();
    virtual void Write(const int& a_first, const int& a_second, const char* const& a_text);  // 01

    // Hands one finished line to Write, which takes each of its arguments by reference.
    void Send(int a_first, int a_second, const char* a_text) { Write(a_first, a_second, a_text); }
};

extern LogSink_128e370* g_logSink_128e370;    // data at 0x3351380
extern int              gLogChannel_128e370;  // data at 0x20d5020
extern const char       g_lineBreak_128e370[];  // data at 0x1b580c4

void Function128e370(int a_first, int a_second, const char* a_prefix, std::size_t a_prefixLength, const char* a_format,
                     std::va_list a_arguments);  // compared: 0x128e370
