// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d1e60.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: adapted; the reading of the operands follows the merged bsscript/CodeTasklet_14d1e60.cpp and the order of the type tests the merged bsscript/CodeTasklet_14d08b0.cpp; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetRawType and GetWholeNumber follow TypeInfo::GetUnmangledRawType and Variable::GetInt of the merged bsscript/CodeTasklet_14cfd70.h; for the handlers see bsscript/CodeTasklet_14d0e50.cpp.
// CodeTasklet_14d1e60, ReportError: from bsscript/CodeTasklet_14d1e60.h, labelled there
// BSScript, Internal, CodeTasklet, InstructionReader, Operand, Variable, TypeInfo, ReadOperand, LoadOperand, StoreValue, RawType, IsArray, kArraysEnd, kObjectArray, kObject, kInt, varType, value: declared and labelled in headers that bsscript/CodeTasklet_14d1e60.h includes
// CodeTasklet_14d0e50: GUESS(low) STANDIN; a view of the shared CodeTasklet that adds the handlers of this unit
// CodeTasklet_14d0e50::ExecuteDivideInt, CodeTasklet_14d0e50::ExecuteRemainderInt, CodeTasklet_14d0e50::MakeInt, CodeTasklet_14d0e50::GetRawType, CodeTasklet_14d0e50::GetWholeNumber: GUESS(low)
// g_str_1b2bf98, g_str_1b2bfc8: GUESS(low)
// a_reader, a_type, a_value, result, target, lhsOperand, rhsOperand, operandsRead, lhs, rhs, dividend, divisor: GUESS(low); parameters and locals
#pragma once

#include "bsscript/CodeTasklet_14d1e60.h"

// Error messages of the handlers below (text in the image).
extern const char g_str_1b2bf98[];  // rva: 0x1b2bf98
extern const char g_str_1b2bfc8[];  // rva: 0x1b2bfc8

namespace BSScript
{
    namespace Internal
    {
        // More handlers of the shared tasklet: the division of whole numbers.
        class CodeTasklet_14d0e50 : public CodeTasklet_14d1e60
        {
        public:
            void ExecuteDivideInt(InstructionReader& a_reader);     // compared: 0x14d0e50
            void ExecuteRemainderInt(InstructionReader& a_reader);  // compared: 0x14d1410

            // The plain number of a type; classes count as objects or arrays of them. One expression, as the merged
            // bsscript/CodeTasklet_14cfd70.h writes TypeInfo::GetUnmangledRawType for the other handlers of whole numbers.
            static TypeInfo::RawType GetRawType(const TypeInfo& a_type)
            {
                return a_type.type < TypeInfo::kArraysEnd ? a_type.type : (a_type.IsArray() ? TypeInfo::kObjectArray : TypeInfo::kObject);
            }

            // The integer a value holds; zero for a value of another type.
            static std::int32_t GetWholeNumber(const Variable& a_value)
            {
                return GetRawType(a_value.varType) == TypeInfo::kInt ? static_cast<std::int32_t>(a_value.value.u) : 0;
            }

            // A script value that holds a whole number.
            static Variable MakeInt(std::int32_t a_value)
            {
                Variable result{TypeInfo(TypeInfo::kInt)};
                result.value.bits = static_cast<std::uint32_t>(a_value);  // fills the whole word
                return result;
            }
        };
        static_assert(sizeof(CodeTasklet_14d0e50) == sizeof(CodeTasklet), "CodeTasklet_14d0e50 adds no members");
    }
}
