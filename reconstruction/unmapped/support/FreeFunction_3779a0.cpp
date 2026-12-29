// Source exposure: mixed (community and sibling sources via BSString_60b4f0.h, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction with the command signature pattern from FreeFunction_377ce0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3779a0 ConsoleFunc::handler::SetTreeMipmapBias
// CI hash: 0x3779a0 ?SetTreeMipmapBias@handler@ConsoleFunc@@YA_NPEBXPEAX1111AEANAEAI@Z
// Adapted bodies: none
#include "FreeFunction_3779a0.h"

// Show the two current biases and their replacements when argument parsing succeeds.
bool ConsoleFunc::handler::SetTreeMipmapBias(const void* params, void* script, void* owner, void* container,
                                            void* scriptObject, void* locals, double&, unsigned& offset)
{
    float second = gBiasB;
    float first = gBiasA;
    if (!ParseBias(params, script, offset, owner, container, scriptObject, locals, &first, &second)) {
        return false;
    }
    BSString line;
    line.Format(gBefore, gBiasA, gBiasB);
    gOutput->Print(line.c_str());
    gBiasB = second;
    gBiasA = first;
    line.Format(gAfter, gBiasA, gBiasB);
    gOutput->Print(line.c_str());
    return true;
}
