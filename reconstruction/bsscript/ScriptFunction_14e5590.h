// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG (include/RE/S/ScriptFunction.h and include/RE/I/IFunction.h); the function body is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// ScriptFunction: EXE_RTTI STANDIN; the class and its base are in the image's type information
// ScriptFunction::~ScriptFunction, ScriptFunction::TranslateIPToLineNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 00 and 11
// name, objName, stateName, retType, userFlags, instructions, functionType, isStatic, docString, sourceFileName, lineNumberCount, lineNumbers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_indexPtr, a_lineNumberOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// unk30, unk44, unk5B, unk74, hasLines, last, instruction: GUESS(low)
// IFunction, Stream14a3350: from the included headers, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include "bsscript/VirtualMachine_14b0e40.h"
#include "unmapped/support/FreeFunction_14a3350.h"

namespace BSScript
{
    namespace Internal
    {
        // A function written in a script. Of its overrides only the destructor and the compared one are declared.
        // Declared again because the merged ScriptFunction headers (14e4ee0, 14e50c0, 14e5250 and 14e5700 in bsscript/,
        // 14e5370 in unmapped/support/) do not declare it.
        class ScriptFunction : public IFunction
        {
        public:
            ~ScriptFunction() override;  // 00
            // The source line of an instruction; false when the function has no line numbers.
            bool TranslateIPToLineNumber(std::uint32_t a_indexPtr, std::uint32_t& a_lineNumberOut) const override;  // 11, compared: 0x14e5590

            BSFixedString  name;             // 10
            BSFixedString  objName;          // 18
            BSFixedString  stateName;        // 20
            TypeInfo       retType;          // 28
            std::uint8_t   unk30[0x10];      // 30
            std::uint32_t  userFlags;        // 40
            std::uint32_t  unk44;            // 44
            Stream14a3350  instructions;     // 48
            std::uint16_t  functionType;     // 58
            bool           isStatic;         // 5A
            std::uint8_t   unk5B[0x5];       // 5B
            BSFixedString  docString;        // 60
            BSFixedString  sourceFileName;   // 68
            std::uint32_t  lineNumberCount;  // 70
            std::uint32_t  unk74;            // 74
            std::uint16_t* lineNumbers;      // 78
        };
        static_assert(offsetof(ScriptFunction, instructions) == 0x48, "ScriptFunction::instructions offset");
        static_assert(sizeof(ScriptFunction) == 0x80, "ScriptFunction size");
    }
}
