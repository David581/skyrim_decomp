// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x34b8d0 ScriptCompiler::CountLinesToBlockEnd_34b8d0
// CI hash: 0x34b8d0 ?CountLinesToBlockEnd_34b8d0@ScriptCompiler@@QEAAHPEAUScriptCompileData@@AEBI@Z
#include "ScriptCompiler_34b8d0.h"

// Counts the lines after the given one up to the else, elseif or endif that closes its block. Inner blocks are counted
// whole and variable declarations not at all. Reports a block that is never closed, nests too deep or is mismatched.
std::int32_t ScriptCompiler::CountLinesToBlockEnd_34b8d0(ScriptCompileData* a_data, const std::uint32_t& a_line)
{
    std::int32_t count = 0;
    std::int32_t depth = 0;
    std::int32_t found = 0;
    for (BSSimpleListNode<ScriptLine*>* node = &a_data->lines; node && (node->next || node->item) && !found; node = node->next) {
        const ScriptLine* const line = node->item;
        if (line->lineNumber > a_line) {
            switch (line->statement) {
            case kShort:
            case kLong:
            case kFloat:
                break;
            case kIf:
                ++count;
                ++depth;
                if (depth >= kMaxNesting) {
                    ScriptError_34a130(a_data, g_format183b9a8, kMaxNesting);
                    return kNotFound;
                }
                break;
            case kElse:
            case kElseIf:
                if (depth == 0) {
                    found = 1;
                } else {
                    ++count;
                }
                break;
            case kEndIf:
                if (depth == 0) {
                    found = 1;
                } else {
                    --depth;
                    ++count;
                }
                break;
            case kInvalid:
                ScriptError_34a130(a_data, g_format183b988);
                return kNotFound;
            default:
                ++count;
                break;
            }
        }
    }
    if (found) {
        return count;
    }
    ScriptError_34a130(a_data, g_format183b9c8, a_line);
    return kNotFound;
}
