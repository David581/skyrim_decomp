// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling names and the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x909f90 Function909f90
// CI hash: 0x909f90 ?Function909f90@@YAXPEBD@Z
// Adapted bodies: none
#include "FreeFunction_909f90.h"

namespace
{
    constexpr std::uint32_t kConsoleContext = 0x46;
    constexpr std::uint32_t kTextSize = 0x400;
    constexpr std::size_t   kStartLength = 11;
    constexpr int           kFinderEnd = 93;
}

// Takes what was typed into the console, logs it and queues a script for every line. A line for several objects gets a second script that finds them.
void Function909f90(const char* a_text)
{
    const AutoMemContext context(kConsoleContext);
    if (!g_reloaded3230522) {
        PostReloadInit65c000();
    }
    g_consoleLog31dfb70->Function90f1b0(a_text);
    char expanded[kTextSize];
    if (ExpandLine90d680(a_text, expanded, kTextSize)) {
        BSScrapArray<BSString_909f90> parts;
        SplitText90c750(expanded, g_string1970bc8, parts, false);
        if (!parts.empty()) {
            const BSString_909f90* const last = parts.data() + parts.size();
            for (const BSString_909f90* part = parts.data(); part != last; ++part) {
                const std::uint32_t index = g_lines3256070.Add();
                const char* text = part->c_str();
                const char* end = nullptr;
                if (text != parts[0].c_str() || strncmp(expanded, g_string1970bc8, kStartLength) == 0) {
                    end = strchr(text, kFinderEnd);
                }
                if (end) {
                    char finder[kTextSize];
                    memset(finder, 0, kTextSize);
                    strcpy_s(finder, kTextSize, text != end ? g_string1970d80 : "");
                    strncat_s(finder, kTextSize, text, static_cast<std::uint32_t>(end - text));
                    g_lines3256070[index].finder.AssignText3435e0(finder);
                    text = end + 1;
                }
                g_lines3256070[index].command.AssignText3435e0(text);
            }
        }
    }
}
