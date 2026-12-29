// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:500
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14cfd70 BSScript::Internal::CodeTasklet::HandleIAdd
// CI hash: 0x14cfd70 ?HandleIAdd@CodeTasklet@Internal@BSScript@@AEAAXAEAVBSBitReader@@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleIAdd, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp (CC0-1.0).
#include "CodeTasklet_14cfd70.h"

// Reads the target and two operands and stores the sum of two whole numbers.
void BSScript::Internal::CodeTasklet::HandleIAdd(BSBitReader& a_reader)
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
            SetVariable(target, Variable::MakeInt(a + b));
        } else {
            char text[kErrorTextSize];
            FormatError(pStack, g_addTypeError, ErrorLogger::kError, text, kErrorTextSize);
            rkErrorLogger.PostError(text, ErrorLogger::kError);
        }
    }
}
