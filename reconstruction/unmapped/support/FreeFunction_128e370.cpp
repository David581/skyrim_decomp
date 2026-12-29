// Source exposure: mixed (the pinned image listing; declarations of the included merged headers; CrashLogger PDB function boundaries through them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x128e370 Function128e370
// Adapted bodies: none.
#include "FreeFunction_128e370.h"

// Puts the prefix and the formatted message into one line and hands the line to the log sink.
void Function128e370(int a_first, int a_second, const char* a_prefix, std::size_t a_prefixLength, const char* a_format,
                     std::va_list a_arguments)
{
    if (gLogLevels_20d4ff0[gLogChannel_128e370] == 0) {
        InlineText128e190 text;
        text.Format(a_prefix, a_prefixLength + 1, a_format, a_arguments);
        text.Append(g_lineBreak_128e370, RecordUpdates::CountCharacters_128eb90(g_lineBreak_128e370));
        g_logSink_128e370->Send(a_first, a_second, text.heap.capacity() > 0 ? text.heap.data() : text.inlineText);
    } else {
        char line[0x800];
        Function128ef30(a_prefix, line, sizeof(line));
        std::size_t end = TextFormat128f170::Write(line + a_prefixLength, sizeof(line) - a_prefixLength, a_format,
                                                   a_arguments) +
                          a_prefixLength;
        if (end > sizeof(line) - 2) {
            end = sizeof(line) - 2;
        }
        line[end] = '\n';
        line[++end] = 0;
        g_logSink_128e370->Send(a_first, a_second, line);
    }
}
