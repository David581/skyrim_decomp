// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::UnlinkedTypes::WriteInstructionsFunctor::operator(), from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_f_o2.cpp (CC0-1.0); Skyrim has two calls where Fallout 4 shares one.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_f_o2.cpp:292
// InstructionFunctor, WriteInstructionsFunctor: EXE_RTTI; partial views
// ForEachResult, kStop, kContinue, Opcode, StringTable, rOutput, eOpcode, uiCurArgument, uiNumArguments, bValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMethodFixedArguments, kParentFixedArguments, kCallMethod, kCallParent, kCallStatic, a_argument, a_opcode, a_argumentCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Argument_14a29f0.h"

namespace BSContainer
{
    enum ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace BSScript
{
    namespace ByteCode
    {
        enum Opcode : std::int32_t
        {
            kCallMethod = 0x17,
            kCallParent = 0x18,
            kCallStatic = 0x19
        };
    }

    namespace UnlinkedTypes
    {
        // Is called for every instruction and for every operand of it.
        class InstructionFunctor
        {
        public:
            virtual BSContainer::ForEachResult operator()(const ByteCode::Argument& a_argument) = 0;
            virtual BSContainer::ForEachResult operator()(ByteCode::Opcode a_opcode, std::uint32_t a_argumentCount) = 0;
        };

        // Writes the instructions of a function to a file.
        class WriteInstructionsFunctor : public InstructionFunctor
        {
        public:
            BSContainer::ForEachResult operator()(const ByteCode::Argument& a_argument) override;  // compared: 0x14dbc20
            BSContainer::ForEachResult operator()(ByteCode::Opcode a_opcode, std::uint32_t a_argumentCount) override;

            const Internal::WritableStringTable* StringTable;  // 08
            BSStorage* rOutput;                                // 10
            ByteCode::Opcode eOpcode;                          // 18
            std::uint32_t uiCurArgument;                       // 1C
            std::uint32_t uiNumArguments;                      // 20
            bool bValid;                                       // 24
        };
        static_assert(offsetof(WriteInstructionsFunctor, bValid) == 0x24, "WriteInstructionsFunctor::bValid offset");
    }
}
