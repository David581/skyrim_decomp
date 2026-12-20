// Near miss: 76.22% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd3420 BShkbAnimationGraph::GetGraphVariableFloat
// Adapted bodies: none known. The key compare in BSFixedString::operator== follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:137 (MIT); that body was not opened.
#include "include/bd3420/BShkbAnimationGraph_bd3420.h"

// Looks the variable name up in the project's name table and reads its value from the current variable set.
bool BShkbAnimationGraph::GetGraphVariableFloat(const BSFixedString& a_name, float& a_result)
{
    VariableValueSet* set = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (set) {
        std::int32_t index;
        if (projectDBData->variableNames.GetAt(a_name, index)) {
            return set->GetWord(index, a_result);
        }
    }
    return false;
}
