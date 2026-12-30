// Source exposure: mixed (the pinned image listing; through BGSLoadGameBuffer.h and MemoryManager.h, CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling game-code names; run-time type information and names of the Fallout 4 symbol file in included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637b30 BGSLoadGameBuffer_637b30::Function637b30
// CI hash: 0x637b30 ?Function637b30@BGSLoadGameBuffer_637b30@@QEAAPEADPEAD@Z
// Adapted bodies: none
#include "BGSLoadGameBuffer_637b30.h"

#include "../../bscore/AutoMemContext.h"

// Reads a two-byte length and that many characters, and ends the text with a zero; an empty text allocates nothing.
char* BGSLoadGameBuffer_637b30::Function637b30(char* a_text)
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
