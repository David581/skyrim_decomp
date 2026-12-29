// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427ac870.cpp:156
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e50c0 BSScript::Internal::ScriptFunction::ScriptFunction
// CI hash: 0x14e50c0 ??0ScriptFunction@Internal@BSScript@@QEAA@AEAUCreationParameters@012@@Z
// Adapted bodies: BSScript::Internal::ScriptFunction::ScriptFunction, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427ac870.cpp (CC0-1.0).
#include "ScriptFunction_14e50c0.h"

// Takes over what the loader read about a function; a line number above 65535 is stored as 65535.
BSScript::Internal::ScriptFunction::ScriptFunction(CreationParameters& a_parameters) :
    sName(a_parameters.sName),
    sObjName(a_parameters.sObjName),
    sStateName(a_parameters.sStateName),
    kRetType(a_parameters.kRetType),
    uiUserFlags(a_parameters.uiUserFlags),
    uiFunctionType(static_cast<std::uint16_t>(a_parameters.eFunctionType)),
    bStatic(a_parameters.bStatic),
    sDocString(a_parameters.sDocString),
    sSourceFilename(a_parameters.sSourceFilename)
{
    constexpr std::uint32_t kLastLine = 0xFFFF;

    kInstructions.Adopt(a_parameters.kInstructions);
    kDescTable.Adopt(a_parameters.kDescTable);
    if (a_parameters.kLineNumbers.count) {
        uiLineNumberCount = a_parameters.kLineNumbers.count;
        pLineNumbersA = new std::uint16_t[uiLineNumberCount];
        for (std::uint32_t i = 0; i < uiLineNumberCount; i++) {
            const std::uint32_t line = a_parameters.kLineNumbers[i];
            const std::uint32_t stored = line < kLastLine ? line : kLastLine;
            pLineNumbersA[i] = static_cast<std::uint16_t>(stored);
        }
    } else {
        uiLineNumberCount = 0;
        pLineNumbersA = nullptr;
    }
}
