// Source exposure: mixed (the pinned image listing; through the included headers bscore/AutoScrapBuffer_117f070.h, bscore/BSStringT_630bb0.h, bscore/BSTArray_3c39c0.h and bscore/MemoryManager.h, community declarations, CrashLogger PDB names, FO4 PDB names, sibling game-code names and bodies, 2013 map names and the public siblings named there).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x159cce0 SplitText159cce0
// CI hash: 0x159cce0 ?SplitText159cce0@@YAXPEBD0AEAVTextList159cce0@@_N@Z
// AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// size, buffer, copy, next, part: GUESS(low)
// Adapted bodies: none in this file; the bodies of the included header are named there
#include <string.h>

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "FreeFunction_159cce0.h"

// Cuts a text at the separators and replaces what the list holds by the parts. The text itself stays as it is; the work is done on a copy.
void SplitText159cce0(const char* a_text, const char* a_separators, TextList159cce0& a_parts, bool a_keepEmpty)
{
    const std::uint32_t size = static_cast<std::uint32_t>(strlen(a_text)) + 1;
    AutoScrapBuffer     buffer(size, kScratchAlignment);
    char* const         copy = static_cast<char*>(buffer.QPtr());
    strcpy_s(copy, size, a_text);
    a_parts.Clear(true);

    // A separator in front: an empty part before it.
    // BUG: original compares only with the first of the separators here, at the end of the text with all of them, and only here does
    // it allow for a null a_separators.
    if (a_keepEmpty && size > 1 && a_separators && a_text[0] == a_separators[0]) {
        // literal: OBSERVED; empty string
        a_parts.Add(Text159cce0(""));
    }

    char* next = nullptr;
    char* part = strtok_s(copy, a_separators, &next);
    while (part) {
        a_parts.Add(Text159cce0(part));
        // strtok_s would take all separators up to the next part together, so each one is taken by itself here. What it notes in next is
        // its own affair: after the last part the same function of the BSD libraries leaves null there, so next is looked at first.
        if (a_keepEmpty && next) {
            while (*next && strchr(a_separators, *next)) {
                *next = 0;
                a_parts.Add(Text159cce0(next));
                ++next;
            }
        }
        part = strtok_s(nullptr, a_separators, &next);
    }

    // A separator at the end: an empty part after it.
    if (a_keepEmpty && size > 1 && strchr(a_separators, a_text[size - 2])) {
        // literal: OBSERVED; empty string
        a_parts.Add(Text159cce0(""));
    }
}
