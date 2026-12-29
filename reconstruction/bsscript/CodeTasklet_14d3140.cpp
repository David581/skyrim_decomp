// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; merged units; the public Fallout 4 sibling decompilation).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_3_f4.cpp:1238
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d3140 BSScript::Internal::CodeTasklet::HandleStrCat
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleStrCat, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "CodeTasklet_14d3140.h"

#include <cstring>

// A script value that holds a text.
inline BSScript::Variable MakeStringVariable(const BSFixedString& a_string)
{
    BSScript::Variable result((BSScript::TypeInfo(BSScript::TypeInfo::kString)));
    result.SetString(a_string);
    return result;
}

// Reads the target and two operands and stores the two texts joined into one.
void BSScript::Internal::CodeTasklet::HandleStrCat(BSBitReader& a_reader)
{
    ByteCode::Argument target;
    ByteCode::Argument left;
    ByteCode::Argument right;

    bool ok = true;
    ok = target.ReadBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;
    ok = left.ReadBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;
    ok = right.ReadBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;

    Variable leftValue;
    Variable rightValue;
    if (ok && ConvertArgument(left, leftValue) && ConvertArgument(right, rightValue)) {
        if (TypeInfo(TypeInfo::kString) == leftValue.type && TypeInfo(TypeInfo::kString) == rightValue.type) {
            const BSFixedString& leftText = leftValue.GetString();
            const BSFixedString& rightText = rightValue.GetString();
            const std::size_t leftLength = leftText.length();
            const std::size_t rightLength = rightText.length();
            // The joined length and its terminator have to fit in a size.
            // NOTE: original: never true, since the lengths come as 32-bit numbers and are added as 64-bit ones.
            // NOTE: original: never true, since the lengths come as 32-bit numbers and are added as 64-bit ones.
            if (leftLength > static_cast<std::size_t>(-2) - rightLength) {
                char text[kErrorTextSize];
                FormatError(pStack, g_concatOverflowError1b2c1b8, ErrorLogger::kError, text, kErrorTextSize);
                rkErrorLogger.PostError(text, ErrorLogger::kError);
            } else {
                AutoScrapBuffer scrap(leftLength + rightLength + 1, kScratchAlignment);
                char* const joined = static_cast<char*>(scrap.QPtr());
                strcpy_s(joined, leftLength + 1, leftText.data);
                strcpy_s(joined + leftLength, rightLength + 1, rightText.data);
                const BSFixedString combined(joined);
                SetVariable(target, MakeStringVariable(combined));
            }
        } else {
            char text[kErrorTextSize];
            FormatError(pStack, g_concatTypeError1b2c198, ErrorLogger::kError, text, kErrorTextSize);
            rkErrorLogger.PostError(text, ErrorLogger::kError);
        }
    }
}
