// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_f_o2.cpp:295
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14dbc20 BSScript::UnlinkedTypes::WriteInstructionsFunctor::operator()
// CI hash: 0x14dbc20 ??RWriteInstructionsFunctor@UnlinkedTypes@BSScript@@UEAA?AW4ForEachResult@BSContainer@@AEBVArgument@ByteCode@2@@Z
// Adapted bodies: BSScript::UnlinkedTypes::WriteInstructionsFunctor::operator(), from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_f_o2.cpp (CC0-1.0); Skyrim has two calls where Fallout 4 shares one.
#include "WriteInstructionsFunctor_14dbc20.h"

// Writes one operand; after the last fixed operand of a call it also writes how many arguments follow.
BSContainer::ForEachResult BSScript::UnlinkedTypes::WriteInstructionsFunctor::operator()(const ByteCode::Argument& a_argument)
{
    constexpr std::uint32_t kParentFixedArguments = 2;
    constexpr std::uint32_t kMethodFixedArguments = 3;

    bValid = bValid && a_argument.Write(StringTable, rOutput);
    if (bValid) {
        if (eOpcode == ByteCode::kCallParent) {
            if (uiCurArgument == kParentFixedArguments - 1) {
                bValid = ByteCode::Argument(uiNumArguments - kParentFixedArguments).Write(StringTable, rOutput);
            }
        } else if (eOpcode == ByteCode::kCallMethod || eOpcode == ByteCode::kCallStatic) {
            if (uiCurArgument == kMethodFixedArguments - 1) {
                bValid = ByteCode::Argument(uiNumArguments - kMethodFixedArguments).Write(StringTable, rOutput);
            }
        }
    }
    ++uiCurArgument;
    return bValid ? BSContainer::kContinue : BSContainer::kStop;
}
