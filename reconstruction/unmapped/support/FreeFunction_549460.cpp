// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling names and the executable's run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x549460 Function549460
// CI hash: 0x549460 ?Function549460@@YAXPEBDAEAV?$BSScrapArray@VBSFixedString129b610@@@@@Z
// Adapted bodies: none
#include "FreeFunction_549460.h"

namespace
{
    constexpr std::uint32_t kLineSize = 0x104;
    constexpr std::int32_t  kLineEnd = 10;

    // Appends a text to a list of texts.
    inline void AddLine(BSScrapArray<BSFixedString129b610>& a_lines, const char* a_text)
    {
        const std::uint32_t index = a_lines.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_lines), a_lines.capacity(), sizeof(BSFixedString129b610));
        if (index != BSScrapArray<BSFixedString129b610>::kNoRoom) {
            new (a_lines.data() + index) BSFixedString129b610(a_text);
        }
    }
}

// Reads a text file and appends its trimmed lines to a list.
void Function549460(const char* a_name, BSScrapArray<BSFixedString129b610>& a_lines)
{
    StreamPointer_549460 stream;
    if (OpenStreameceac0(a_name, stream, false, nullptr) == 0) {
        TextReader_549460 reader(stream, true, false);
        if (reader) {
            char line[kLineSize];
            while (reader.ReadLine(line, kLineSize, kLineEnd) != 0) {
                AddLine(a_lines, Functionce7730(line));
            }
        }
        stream->Close();
    }
}
