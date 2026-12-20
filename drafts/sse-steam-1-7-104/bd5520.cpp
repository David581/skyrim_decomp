// Near miss: 53.8% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd5520 BShkbAnimationGraph::GetVariableQuadbd5520
// Adapted bodies: none known. The key compare in BSFixedString::operator== follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:137 (MIT); that body was not opened.
#include "include/bd5520/BShkbAnimationGraph_bd5520.h"

// Looks the variable name up in the project's name table and reads its value from the current variable set.
bool BShkbAnimationGraph::GetVariableQuadbd5520(const BSFixedString& a_name, QuadValue& a_result)
{
    VariableValueSet* set = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (set) {
        std::int32_t index;
        if (projectDBData->variableNames.GetAt(a_name, index)) {
            return set->GetQuad(index, a_result);
        }
    }
    return false;
}
