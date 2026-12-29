// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x34b6d0 ScriptCompiler::VerifyBlocks
// CI hash: 0x34b6d0 ?VerifyBlocks@ScriptCompiler@@QEAA_NPEAUScriptCompileData@@@Z
#include "ScriptCompiler_34b6d0.h"

// Checks that every statement lies in a begin/end block and that the blocks are neither nested nor unbalanced.
bool ScriptCompiler::VerifyBlocks(ScriptCompileData* a_data)
{
    bool inBlock = false;
    for (BSSimpleListNode<ScriptLine*>* node = &a_data->lines; node && (node->next || node->item); node = node->next) {
        const ScriptLine* const line = node->item;
        switch (line->statement) {
        case kBegin:
            if (inBlock) {
                a_data->errorLine = line->lineNumber;
                ScriptError_34a130(a_data, g_format183b8a0);
                return false;
            }
            inBlock = true;
            break;
        case kEnd:
            if (!inBlock) {
                a_data->errorLine = line->lineNumber;
                ScriptError_34a130(a_data, g_format183b8d0);
                return false;
            }
            inBlock = false;
            break;
        case kShort:
        case kLong:
        case kFloat:
        case kScriptName:
        case kRef:
            break;
        default:
            if (!inBlock) {
                a_data->errorLine = line->lineNumber;
                ScriptError_34a130(a_data, g_format183b8f0);
                return false;
            }
            break;
        }
    }
    return true;
}
