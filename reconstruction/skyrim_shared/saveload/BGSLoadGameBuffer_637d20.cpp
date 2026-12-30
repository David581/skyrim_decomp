// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, sibling game-code names; run-time type information and names of the Fallout 4 symbol file in included headers).
// Code origin: original reconstruction from the pinned image listing; the inlined Function637b30 is the merged one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x637d20 BGSLoadGameBuffer_637b30::Function637d20
// Adapted bodies: BGSLoadGameBuffer_637b30::Function637b30, from the merged BGSLoadGameBuffer_637b30.cpp
#include "BGSLoadGameBuffer_637d20.h"

// Not compared: the merged 0x637b30 (BGSLoadGameBuffer_637b30.cpp), visible here because the original inlines it. The
// text always has room on the stack here, so the callers here never reach the part that allocates.
inline char* BGSLoadGameBuffer_637b30::Function637b30(char* a_text)
{
    std::uint16_t length;
    Read(&length, sizeof(length));
    if (length != 0) {
        AutoMemContext context(kMemoryContext);
        if (!a_text) {
            a_text = NewText(length + 1);
        }
        Read(a_text, length);
        a_text[length] = 0;
    } else if (a_text) {
        *a_text = 0;
    }
    return a_text;
}

// Reads a text and gives it to the string.
// BUG: the stored length is not checked, so a text of kTextSize characters or more overruns the buffer.
void BGSLoadGameBuffer_637b30::Function637d20(PooledText637d20& a_string)
{
    char text[kTextSize];
    Function637b30(text);
    const PooledText637d20 string(text);
    a_string.Copy(string);
}
