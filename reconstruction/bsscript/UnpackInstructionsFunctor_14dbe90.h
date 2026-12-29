// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: original, from the pinned image listing; the class layout and its names were read in the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// InstructionFunctor, UnpackInstructionsFunctor: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial views; Func1 in the CrashLogger PDB is the compared operator
// InstructionBuilder: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ForEachResult, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InstructionIndexMap, OffsetEntry, HashOffset, Find, AddArgument, kJump, kJumpIfFalse, offsetToIndex, endIndex, unk08, unk20, unk00, unk10, capacity, sentinel, entries, key, index, next, a_index, a_argument, a_opcode, a_argumentCount, a_offset, a_hash, a_key, hash, entry, offset, target, Opcode, builder, instructionCount, opcode, argumentIndex, argumentCount: GUESS(low)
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

// The hash of a 32-bit key.
void HashOffset(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

namespace BSScript
{
    namespace ByteCode
    {
        enum Opcode : std::int32_t
        {
            kJump = 0x14,
            kJumpIfFalse = 0x16
        };
    }

    namespace UnlinkedTypes
    {
        struct OffsetEntry
        {
            std::uint32_t key;    // 00
            std::uint32_t index;  // 04
            OffsetEntry* next;    // 08
        };

        // Gives the number of the instruction that starts at an offset in the packed stream.
        struct InstructionIndexMap
        {
            bool Find(std::uint32_t a_offset, std::uint32_t& a_index) const
            {
                std::uint32_t hash;
                HashOffset(&hash, a_offset);
                if (entries) {
                    const OffsetEntry* entry = &entries[hash & (capacity - 1)];
                    if (entry->next) {
                        do {
                            if (entry->key == a_offset) {
                                a_index = entry->index;
                                return true;
                            }
                            entry = entry->next;
                        } while (entry != sentinel);
                    }
                }
                return false;
            }

            std::uint64_t unk00;          // 00
            std::uint32_t unk08;          // 08
            std::uint32_t capacity;       // 0C
            std::uint64_t unk10;          // 10
            const OffsetEntry* sentinel;  // 18
            std::uint64_t unk20;          // 20
            OffsetEntry* entries;         // 28
        };
        static_assert(offsetof(InstructionIndexMap, entries) == 0x28, "InstructionIndexMap::entries offset");

        class InstructionBuilder
        {
        public:
            void AddArgument(const ByteCode::Argument& a_argument);  // callee at 0x14d91b0
        };

        // Is called for every instruction of a packed stream and for every operand of it.
        class InstructionFunctor
        {
        public:
            virtual BSContainer::ForEachResult operator()(ByteCode::Opcode a_opcode, std::uint32_t a_offset, std::uint32_t a_argumentCount) = 0;
            virtual BSContainer::ForEachResult operator()(const ByteCode::Argument& a_argument) = 0;
        };

        // Writes the instructions of a packed stream into a stream that can be edited.
        class UnpackInstructionsFunctor : public InstructionFunctor
        {
        public:
            BSContainer::ForEachResult operator()(ByteCode::Opcode a_opcode, std::uint32_t a_offset, std::uint32_t a_argumentCount) override;
            BSContainer::ForEachResult operator()(const ByteCode::Argument& a_argument) override;  // compared: 0x14dbe90

            void* unk08;                               // 08
            const InstructionIndexMap* offsetToIndex;  // 10
            std::uint32_t endIndex;                    // 18
            void* unk20;                               // 20
            InstructionBuilder* builder;               // 28
            std::uint32_t instructionCount;            // 30
            ByteCode::Opcode opcode;                   // 34
            std::uint32_t argumentIndex;               // 38
            std::uint32_t argumentCount;               // 3C
        };
        static_assert(offsetof(UnpackInstructionsFunctor, argumentCount) == 0x3C, "UnpackInstructionsFunctor::argumentCount offset");
    }
}
