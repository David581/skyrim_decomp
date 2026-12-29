// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing; bscore/BSFixedStringCS_14dd760.h and unmapped/leaves/ClassTypeLeaf17eed0.cpp, labelled there).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38dec0 BGSEntryPointPerkEntry_38dec0::SetGraphVariableFunction
// CI hash: 0x38dec0 ?SetGraphVariableFunction@BGSEntryPointPerkEntry_38dec0@@SAXPEAXIEPEAPEAVBShkbAnimationGraph@@PEAVGraphVariableData_38dec0@@@Z
// Adapted bodies: BSFixedStringCS::QClassType from the merged unmapped/leaves/ClassTypeLeaf17eed0.cpp
#include "BGSEntryPointPerkEntry_38dec0.h"

#include <cstring>

#include "bscore/BSFixedStringCS_14dd760.h"

// The shared empty string; the merged unmapped/leaves/ClassTypeLeaf17eed0 has the same body.
inline const BSFixedString& BSFixedStringCS::QClassType()
{
    // literal: OBSERVED; empty string
    static BSFixedString typeString("");
    return typeString;
}

// When the function id and argument count match and every argument is set, sets the named boolean
// variable of the graph in the first argument to true. A null function data is not skipped: the name is
// still read through it (callers presumably never pass null with a matching function id).
void BGSEntryPointPerkEntry_38dec0::SetGraphVariableFunction(void*, std::uint32_t a_function, std::uint8_t a_numArgs, BShkbAnimationGraph** a_args, GraphVariableData_38dec0* a_data)
{
    if (a_function != kSetGraphVariableFunction || g_graphVariableArgCount_209a204 != a_numArgs) {
        return;
    }
    for (std::uint32_t i = 0; i < a_numArgs; ++i) {
        if (!a_args[i]) {
            return;
        }
    }
    if (a_data && a_data->GetType() != kGraphVariableData) {
        return;
    }
    BShkbAnimationGraph* graph = a_args[0];
    if (!graph || std::strlen(a_data->GetVariableName()) == 0) {
        return;
    }
    const BSFixedStringCS name(a_data->GetVariableName());
    graph->SetGraphVariableBool(name, true);
}
