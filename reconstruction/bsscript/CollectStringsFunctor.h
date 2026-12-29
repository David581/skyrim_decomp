// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; sibling names, through the merged unit Owner14d85d0_14d85d0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, UnlinkedTypes, InstructionStream, InstructionFunctor, CollectStringsFunctor: EXE_RTTI
// InstructionStream: EXE_RTTI STANDIN; the scope of the functor class and the function that shows the instructions to it; its data members are not declared
// Visit, Argument, Argument::kind, Argument::unk08, Kind, kName, kText, CollectedText, Function14a2140, Function14a2180, StringCollector, Function14ab270, Function14ab2b0, collector, a_argument, a_out, a_text: GUESS(low)
// InternString: CRASHLOGGER_PDB(59818@2026.10.24); a function of WritableStringTable there, which is the class that StringCollector stands for
// VisitInstruction, ForEachInstruction, a_opcode, a_argCount: from unmapped/support/Owner14d85d0_14d85d0.h, labelled there; its Owner14d85d0 and InstructionVisitor14d85d0 are InstructionStream and InstructionFunctor here
// a_functor, a_collector: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10.h"

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // One argument of an instruction. Two kinds carry a string.
        struct Argument
        {
            enum Kind : std::uint32_t
            {
                kName = 1,
                kText = 2
            };

            void Function14a2140(BSFixedString& a_out) const;  // external: 0x14a2140; reads the string of a name
            void Function14a2180(BSFixedString& a_out) const;  // external: 0x14a2180; reads the string of a text

            Kind kind;            // 00
            std::uint64_t unk08;  // 08
        };
        static_assert(sizeof(Argument) == 0x10, "Argument size");

        // A string that starts as the shared empty one.
        class CollectedText : public BSFixedString
        {
        public:
            // Copies the shared empty string.
            CollectedText() : BSFixedString(GetEmptyVarName()) {}
        };

        // Receives the strings.
        class StringCollector
        {
        public:
            void Function14ab2b0(const BSFixedString& a_text);  // external: 0x14ab2b0; takes a name
            void Function14ab270(const BSFixedString& a_text);  // external: 0x14ab270; takes a text
            void InternString(const BSFixedString& a_text);     // external: 0x14aafe0
        };

        // The instructions of a function. Partial view: no data member is declared.
        class InstructionStream
        {
        public:
            // Called for the arguments of the instructions.
            class InstructionFunctor
            {
            public:
                virtual ~InstructionFunctor() {}                                                               // 00; its separate copy is at 0x14dbfa0
                virtual std::uint32_t Visit(const Argument& a_argument) = 0;                                   // 01
                virtual std::uint32_t VisitInstruction(std::uint32_t a_opcode, std::uint16_t a_argCount) = 0;  // 02
            };

            // Shows every instruction to the functor, and then its arguments.
            void ForEachInstruction(InstructionFunctor& a_functor) const;  // external: 0x14d85d0
        };

        // Collects the strings that the instructions use.
        class CollectStringsFunctor : public InstructionStream::InstructionFunctor
        {
        public:
            // Remembers where the strings go.
            explicit CollectStringsFunctor(StringCollector* a_collector) : collector(a_collector) {}

            std::uint32_t Visit(const Argument& a_argument) override;                                   // 01; compared: 0x14dbfd0
            std::uint32_t VisitInstruction(std::uint32_t a_opcode, std::uint16_t a_argCount) override;  // 02

            StringCollector* collector;  // 08
        };
        static_assert(offsetof(CollectStringsFunctor, collector) == 0x8, "CollectStringsFunctor::collector");
    }
}
