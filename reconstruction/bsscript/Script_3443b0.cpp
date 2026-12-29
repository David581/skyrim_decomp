// Source exposure: mixed (the pinned image listing; the CrashLogger PDB names of the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3443b0 Script::GetVariableId
// CI hash: 0x3443b0 ?GetVariableId@Script@@QEBAII@Z
// Adapted bodies: none
#include "Script_3443b0.h"

// The list ends at the first node without a variable.
inline std::uint32_t CountIntegers(const ScriptVariableNode& a_variables)
{
    std::uint32_t count = 0;
    for (const ScriptVariableNode* node = &a_variables; node && node->item; node = node->next) {
        if (node->item->isInteger) {
            ++count;
        }
    }
    return count;
}

// Counts the integer variables first and the others after them. Gives zero when there are not so many.
std::uint32_t Script::GetVariableId(std::uint32_t a_index) const
{
    std::uint32_t passed = 0;
    const std::uint32_t integers = CountIntegers(variables);
    std::uint32_t wanted = a_index;
    if (a_index >= integers) {
        wanted = a_index - integers;
    }

    const ScriptVariableNode* node = &variables;
    while (node) {
        const ScriptVariable* variable = node->item;
        if (!variable) {
            break;
        }
        const bool isInteger = variable->isInteger;
        node = node->next;
        if ((isInteger && a_index < integers) || (!isInteger && a_index >= integers)) {
            if (passed == wanted) {
                return variable->id;
            }
            ++passed;
        }
    }
    return 0;
}
