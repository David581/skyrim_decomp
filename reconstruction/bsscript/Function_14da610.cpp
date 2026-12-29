// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout, names and calls corrected to the pinned image listing and to merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_d_o2.cpp:52
// 0x14da610 BSScript::UnlinkedTypes::Function::CollectStrings
// Adapted bodies: Function::CollectStrings, from the cited line (CC0-1.0)
// functor, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CollectStrings, a_collector, name, type: GUESS(low)
#include "Function_14da610.h"

// The names and the types of the parameters come first. A native function has neither local variables nor instructions of its own.
void BSScript::UnlinkedTypes::Function::CollectStrings(StringCollector* a_collector)
{
    a_collector->Function14ab2b0(returnTypeName);
    a_collector->InternString(docString);

    for (std::uint32_t i = 0; i < paramNameArray.QSize(); ++i) {
        CollectedText name;
        CollectedText type;
        name.Copy(paramNameArray[i]);
        type.Copy(paramTypeArray[i]);
        a_collector->Function14ab2b0(name);
        a_collector->Function14ab2b0(type);
    }

    if (!isNative) {
        // NOTE: original; the steps for the parameters are written out once more for the local variables, as in the cited body.
        for (std::uint32_t i = 0; i < localNameArray.QSize(); ++i) {
            CollectedText name;
            CollectedText type;
            name.Copy(localNameArray[i]);
            type.Copy(localTypeArray[i]);
            a_collector->Function14ab2b0(name);
            a_collector->Function14ab2b0(type);
        }

        CollectStringsFunctor functor(a_collector);
        instructionStream.ForEachInstruction(functor);
    }
}
