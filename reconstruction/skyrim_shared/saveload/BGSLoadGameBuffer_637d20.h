// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, sibling game-code names; run-time type information and names of the Fallout 4 symbol file in included headers).
// Code origin: original reconstruction from the pinned image listing; the inlined Function637b30 is the merged one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer_637b30: from BGSLoadGameBuffer_637b30.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h
// text, PooledText637d20, string, a_text, empty, g_emptyText: GUESS(low); the class does what the merged bscore/NonNullFixedString_bda0f0.h does, which takes a shared empty string instead
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_637b30.h"

extern const char g_emptyText[];  // only in code that the caller rules out

// A pooled string that is never null, over the same storage; its implicit destructor is at 0x1c69f0.
class PooledText637d20 : public BSFixedString
{
public:
    // Takes the text, or an empty string when there is none.
    explicit PooledText637d20(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            const BSFixedString empty(g_emptyText);
            Copy(empty);
        }
    }
};
