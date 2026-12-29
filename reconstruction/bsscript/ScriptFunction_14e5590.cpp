// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG (include/RE/S/ScriptFunction.h and include/RE/I/IFunction.h); the function body is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14e5590 BSScript::Internal::ScriptFunction::TranslateIPToLineNumber
// CI hash: 0x14e5590 ?TranslateIPToLineNumber@ScriptFunction@Internal@BSScript@@UEBA_NIAEAI@Z
#include "ScriptFunction_14e5590.h"

// An instruction past the end of the table gets the last line of the table, and so does a position at which no instruction starts.
bool BSScript::Internal::ScriptFunction::TranslateIPToLineNumber(std::uint32_t a_indexPtr, std::uint32_t& a_lineNumberOut) const
{
    const bool hasLines = lineNumbers && lineNumberCount;
    if (hasLines) {
        const std::uint32_t last = lineNumberCount - 1;
        // The merged declaration takes a stream it could change; the function only reads it.
        const std::uint32_t instruction = Function14a3350(const_cast<Stream14a3350*>(&instructions), a_indexPtr);
        a_lineNumberOut = lineNumbers[instruction < last ? instruction : last];
    } else {
        a_lineNumberOut = 0;
    }
    return hasLines;
}
