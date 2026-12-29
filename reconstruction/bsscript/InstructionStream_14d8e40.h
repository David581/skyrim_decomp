// Source exposure: mixed (CrashLogger PDB names; the sibling Fallout 4 decompilation; the pinned image listing; the merged units AutoMemContext.h and ScrapHeap_ce01d0.h).
// Code origin: adapted from the Fallout 4 decompilation (InstructionStream::AddArgument); sizes, offsets and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_c_o2.cpp:92
// BSScript, UnlinkedTypes, ByteCode, Argument, InstructionStream, AddArgument, ArgumentSeqElem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Argument::type, Argument::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// scrapHeap, instructionCount, argumentCount, head, current, tail, prev, next, count, arguments, storage: GUESS(low); the Fallout members with the prefixes left out
// ScrapHeap_14d8e40: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is ScrapHeap, whose merged header lacks Allocate
// Allocate, unk10, kArgumentsPerElement, a_argument, a_size, a_alignment, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap_14d8e40
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660, declared only
};

namespace BSScript
{
    namespace ByteCode
    {
        // One argument of an instruction.
        class Argument
        {
        public:
            Argument(const Argument& a_other);  // callee at 0x14dc360, declared only

            std::uint32_t type;      // 00
            std::uint8_t  value[8];  // 04
        };
        static_assert(sizeof(Argument) == 0xC, "Argument size");
    }

    namespace UnlinkedTypes
    {
        // The instructions of a function that is not linked yet, kept in lists of blocks.
        class InstructionStream
        {
        public:
            static constexpr std::uint32_t kArgumentsPerElement = 32;

            // A block of arguments.
            struct ArgumentSeqElem
            {
                ArgumentSeqElem*    prev;                                                    // 00
                ArgumentSeqElem*    next;                                                    // 08
                std::uint32_t       count;                                                   // 10
                ByteCode::Argument* arguments;                                               // 18
                std::uint8_t        storage[kArgumentsPerElement * sizeof(ByteCode::Argument)];  // 20
            };
            static_assert(sizeof(ArgumentSeqElem) == 0x1A0, "ArgumentSeqElem size");

            void AddArgument(const ByteCode::Argument& a_argument);  // compared: 0x14d8e40

            ScrapHeap_14d8e40* scrapHeap;         // 00
            std::uint32_t      instructionCount;  // 08
            std::uint32_t      argumentCount;     // 0C
            std::uint8_t       unk10[0x20];       // 10
            ArgumentSeqElem*   head;              // 30
            ArgumentSeqElem*   current;           // 38
            ArgumentSeqElem**  tail;              // 40
        };
        static_assert(offsetof(InstructionStream, head) == 0x30, "InstructionStream::head offset");
        static_assert(offsetof(InstructionStream, tail) == 0x40, "InstructionStream::tail offset");
    }
}
