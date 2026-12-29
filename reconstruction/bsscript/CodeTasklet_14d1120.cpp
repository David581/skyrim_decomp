// Source exposure: mixed (the pinned image listing; the run-time type information; CrashLogger PDB names; community declarations; the public f4_decomp sibling; through the included bsscript/CodeTasklet_14cfd70.h and bsscript/Argument_14a29f0.h, labelled there; a sibling body named there and others below).
// Code origin: adapted from the accepted bsscript/CodeTasklet_14cfd70.cpp, itself adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:500
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x14d1120 BSScript::Internal::CodeTasklet::HandleFDivide
// CI hash: 0x14d1120 ?HandleFDivide@CodeTasklet@Internal@BSScript@@AEAAXAEAVBSBitReader@@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleFDivide, after BSScript::Internal::CodeTasklet::HandleIAdd in bsscript/CodeTasklet_14cfd70.cpp, itself from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_0_f4.cpp:875 resembles CodeTasklet::HandleFDivide (CC0-1.0); nothing was adapted from it
// Labels: in the header.
#include "CodeTasklet_14d1120.h"

#include <cmath>

// guess: a divisor smaller than this counts as zero.
static constexpr float kSmallestDivisor = 0.0001f;

// Reads the target and two operands and stores the quotient of two floats. A divisor close to zero is reported.
void BSScript::Internal::CodeTasklet::HandleFDivide(BSBitReader& a_reader)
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
        if (TypeInfo(TypeInfo::kFloat) == leftValue.type && TypeInfo(TypeInfo::kFloat) == rightValue.type) {
            const float a = leftValue.GetFloat();
            const float b = rightValue.GetFloat();
            if (fabsf(b) < kSmallestDivisor) {
                char text[kErrorTextSize];
                FormatError(pStack, g_floatDivideByZeroError, ErrorLogger::kError, text, kErrorTextSize);
                rkErrorLogger.PostError(text, ErrorLogger::kError);
            } else {
                SetVariable(target, Variable::MakeFloat(a / b));
            }
        } else {
            char text[kErrorTextSize];
            FormatError(pStack, g_floatDivideTypeError, ErrorLogger::kError, text, kErrorTextSize);
            rkErrorLogger.PostError(text, ErrorLogger::kError);
        }
    }
}
