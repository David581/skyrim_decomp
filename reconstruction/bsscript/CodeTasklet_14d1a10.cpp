// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_1_f4.cpp:668
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d1a10 BSScript::Internal::CodeTasklet::HandleFNegate
// CI hash: 0x14d1a10 ?HandleFNegate@CodeTasklet@Internal@BSScript@@AEAAXAEAVBSBitReader@@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleFNegate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_1_f4.cpp (CC0-1.0).
#include "CodeTasklet_14d1a10.h"

// Reads the target and one operand and stores the negative of a number with a fraction.
void BSScript::Internal::CodeTasklet::HandleFNegate(BSBitReader& a_reader)
{
    ByteCode::Argument target;
    ByteCode::Argument source;

    bool ok = true;
    ok = target.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;
    ok = source.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;

    Variable value;
    if (ok && ConvertArgument(source, value)) {
        if (TypeInfo(TypeInfo::kFloat) != value.type) {
            char text[kErrorTextSize];
            FormatError(pStack, g_floatNegateTypeError, ErrorLogger::kError, text, kErrorTextSize);
            rkErrorLogger.PostError(text, ErrorLogger::kError);
        } else {
            SetVariable(target, Variable::MakeFloat(-value.GetFloat()));
        }
    }
}
