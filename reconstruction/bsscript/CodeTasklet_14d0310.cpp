// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:1008
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d0310 BSScript::Internal::CodeTasklet::HandleIntegerSubtract
// CI hash: 0x14d0310 ?HandleIntegerSubtract@CodeTasklet@Internal@BSScript@@AEAAXAEAVBSBitReader@@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleIntegerSubtract, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp (CC0-1.0).
#include "CodeTasklet_14d0310.h"

// Reads the target and two operands and stores the difference of two whole numbers.
void BSScript::Internal::CodeTasklet::HandleIntegerSubtract(BSBitReader& a_reader)
{
    ByteCode::Argument target;
    ByteCode::Argument left;
    ByteCode::Argument right;

    bool ok = true;
    ok = target.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;
    ok = left.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;
    ok = right.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;

    Variable leftValue;
    Variable rightValue;
    if (ok && ConvertArgument(left, leftValue) && ConvertArgument(right, rightValue)) {
        if (TypeInfo(TypeInfo::kInt) == leftValue.type && TypeInfo(TypeInfo::kInt) == rightValue.type) {
            const std::int32_t a = leftValue.GetInt();
            const std::int32_t b = rightValue.GetInt();
            SetVariable(target, Variable::MakeInt(a - b));
        } else {
            char text[kErrorTextSize];
            FormatError(pStack, g_subtractTypeError, ErrorLogger::kError, text, kErrorTextSize);
            rkErrorLogger.PostError(text, ErrorLogger::kError);
        }
    }
}
