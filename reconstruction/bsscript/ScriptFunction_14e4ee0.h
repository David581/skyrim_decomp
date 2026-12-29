// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling through the merged bsscript/ScriptFunction_14e50c0.h; through the included merged headers also CrashLogger PDB names, 2013 map names and FO4 PDB hints).
// Code origin: the class layouts are adapted from the merged bsscript/ScriptFunction_14e50c0.h; the constructor follows the merged unmapped/support/FunctionDescription_14e2c80.cpp; the default file name is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FunctionDescription_14e2c80::FunctionDescription_14e2c80 from this repository (unmapped/support/FunctionDescription_14e2c80.cpp, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427ac870.cpp:98 (the member names, taken over through bsscript/ScriptFunction_14e50c0.h; CC0-1.0)
// ScriptFunction, ScriptFunction::~ScriptFunction: EXE_RTTI STANDIN; declared again because the merged headers with this class give CreationParameters no constructor, or do not declare it
// CreationParameters, sName, sObjName, sStateName, kRetType, kDescTable, bStatic, eFunctionType, uiUserFlags, sDocString, kInstructions, sSourceFilename, kLineNumbers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names as in bsscript/ScriptFunction_14e50c0.h
// uiFunctionType, uiLineNumberCount, pLineNumbersA, pEntries, usParamCount, usTotalEntries, uiNumInstructionBits, usJumpTargetBitCount, ubLocalVariableBitCount, ubMemberVariableBitCount, pkInstructions: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names as in bsscript/ScriptFunction_14e50c0.h
// VDescTable, VDescTable::VDescTable, VDescTable::~VDescTable, PackedInstructionStream, PackedInstructionStream::PackedInstructionStream, PackedInstructionStream::~PackedInstructionStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; declared again because the header they come from has its own text class
// CreationParameters::CreationParameters, CreationParameters::GetDefaultSourceFilename, g_text18c44e8: GUESS(low)
// NonNullString, BSFixedString, BSScrapArray, IFunction, TypeInfo: from bsscript/ObjectTypeInfo_1492e00.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ObjectTypeInfo_1492e00.h"

// The file name of a function whose source is not known (text in the image).
extern const char g_text18c44e8[];  // rva: 0x18c44e8

namespace BSScript
{
    // The parameters and local variables of a function.
    class VDescTable
    {
    public:
        VDescTable();   // callee at 0x14dcfd0
        ~VDescTable();  // callee at 0x14dd0d0

        void* pEntries;                // 00
        std::uint16_t usParamCount;    // 08
        std::uint16_t usTotalEntries;  // 0A
    };
    static_assert(sizeof(VDescTable) == 0x10, "VDescTable size");

    namespace ByteCode
    {
        // The instructions of a function.
        class PackedInstructionStream
        {
        public:
            PackedInstructionStream();   // callee at 0x14a3130
            ~PackedInstructionStream();  // callee at 0x14a3150

            std::uint32_t uiNumInstructionBits;     // 00
            std::uint16_t usJumpTargetBitCount;     // 04
            std::uint8_t ubLocalVariableBitCount;   // 06
            std::uint8_t ubMemberVariableBitCount;  // 07
            void* pkInstructions;                   // 08
        };
        static_assert(sizeof(PackedInstructionStream) == 0x10, "PackedInstructionStream size");
    }

    namespace Internal
    {
        // A function written in a script. Of its overrides only the destructor is declared.
        class ScriptFunction : public IFunction
        {
        public:
            // What a loaded script tells about one function.
            struct CreationParameters
            {
                CreationParameters();  // compared: 0x14e4f80

                // The name that stands in for the source file until the script gives one.
                static const NonNullString& GetDefaultSourceFilename();  // compared: 0x14e4ee0

                NonNullString sName;                              // 00
                NonNullString sObjName;                           // 08
                NonNullString sStateName;                         // 10
                TypeInfo kRetType;                                // 18
                VDescTable kDescTable;                            // 20
                bool bStatic;                                     // 30
                std::uint32_t eFunctionType;                      // 34
                std::uint32_t uiUserFlags;                        // 38
                BSFixedString sDocString;                         // 40
                ByteCode::PackedInstructionStream kInstructions;  // 48
                NonNullString sSourceFilename;                    // 58
                BSScrapArray<std::uint32_t> kLineNumbers;         // 60
            };

            ~ScriptFunction() override;

            NonNullString sName;                              // 10
            NonNullString sObjName;                           // 18
            NonNullString sStateName;                         // 20
            TypeInfo kRetType;                                // 28
            VDescTable kDescTable;                            // 30
            std::uint32_t uiUserFlags;                        // 40
            ByteCode::PackedInstructionStream kInstructions;  // 48
            std::uint16_t uiFunctionType;                     // 58
            bool bStatic;                                     // 5A
            BSFixedString sDocString;                         // 60
            NonNullString sSourceFilename;                    // 68
            std::uint32_t uiLineNumberCount;                  // 70
            std::uint16_t* pLineNumbersA;                     // 78
        };
        static_assert(offsetof(ScriptFunction::CreationParameters, sDocString) == 0x40, "CreationParameters::sDocString offset");
        static_assert(offsetof(ScriptFunction::CreationParameters, sSourceFilename) == 0x58, "CreationParameters::sSourceFilename offset");
        static_assert(offsetof(ScriptFunction::CreationParameters, kLineNumbers) == 0x60, "CreationParameters::kLineNumbers offset");
        static_assert(sizeof(ScriptFunction) == 0x80, "ScriptFunction size");
    }
}
