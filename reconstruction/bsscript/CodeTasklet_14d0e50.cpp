// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d1e60.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: adapted; the reading of the operands follows the merged bsscript/CodeTasklet_14d1e60.cpp and the order of the type tests the merged bsscript/CodeTasklet_14d08b0.cpp; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14d0e50 BSScript::Internal::CodeTasklet_14d0e50::ExecuteDivideInt
// 0x14d1410 BSScript::Internal::CodeTasklet_14d0e50::ExecuteRemainderInt
// CI hash: 0x14d0e50 ?ExecuteDivideInt@CodeTasklet_14d0e50@Internal@BSScript@@QEAAXAEAVInstructionReader@23@@Z
// CI hash: 0x14d1410 ?ExecuteRemainderInt@CodeTasklet_14d0e50@Internal@BSScript@@QEAAXAEAVInstructionReader@23@@Z
// Adapted bodies: the operand reading of CodeTasklet_14d1e60::ExecuteCompareEqual in bsscript/CodeTasklet_14d1e60.cpp (matched 0x14d1e60); the order of the tests of CodeTasklet::HandleIMultiply in bsscript/CodeTasklet_14d08b0.cpp (matched 0x14d08b0), itself adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_0_f4.cpp (CC0-1.0).
#include "CodeTasklet_14d0e50.h"

namespace BSScript
{
namespace Internal
{
// Stores the quotient of two whole numbers. Operands of another type and a divisor of zero are reported as errors.
void CodeTasklet_14d0e50::ExecuteDivideInt(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (lhs.varType == TypeInfo(TypeInfo::kInt) && rhs.varType == TypeInfo(TypeInfo::kInt)) {
            const std::int32_t dividend = GetWholeNumber(lhs);
            const std::int32_t divisor = GetWholeNumber(rhs);
            if (divisor != 0) {
                // NOTE: original divides the smallest number by minus one without a test for it
                StoreValue(target, MakeInt(dividend / divisor), false, false, 0);
            } else {
                ReportError(g_str_1b2bfc8);
            }
        } else {
            ReportError(g_str_1b2bf98);
        }
    }
}

// Stores the remainder of a division of two whole numbers. Operands of another type and a divisor of zero are reported as errors.
void CodeTasklet_14d0e50::ExecuteRemainderInt(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (lhs.varType == TypeInfo(TypeInfo::kInt) && rhs.varType == TypeInfo(TypeInfo::kInt)) {
            const std::int32_t dividend = GetWholeNumber(lhs);
            const std::int32_t divisor = GetWholeNumber(rhs);
            if (divisor != 0) {
                // NOTE: original divides the smallest number by minus one without a test for it
                StoreValue(target, MakeInt(dividend % divisor), false, false, 0);
            } else {
                ReportError(g_str_1b2bfc8);
            }
        } else {
            ReportError(g_str_1b2bf98);
        }
    }
}
}
}
