// Source exposure: mixed (Fallout 4 sibling decompilation; sibling PDB names; community headers; the pinned image listing).
// Code origin: the function is adapted from the Fallout 4 decompilation and checked against the pinned image listing; the manager's accessor follows bscore/MemoryManager.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_a_o2.cpp:744
// InstructionStream, InstructionStream::Clear, InstructionStream::Swap, ArgumentSeqElem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// scrapHeap, instructionCount, argumentCount, localVarBitCount, memberVarBitCount, scrapBuffer, baseInstruction, currentInstruction, head, current, tail: GUESS(low); written after the member names of the Fallout 4 class, which carry type prefixes
// MemoryManager, GetThreadScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image passes GetThreadScrapHeap a zero argument the community header does not have
// Instance: SYMBOLS(fo4-pdb)
// SetUpOnce, g_memoryManager, g_memoryManagerState, a_state, a_unk, a_other: GUESS(low)
// The shared bscore/MemoryManager.h is not used: it does not declare GetThreadScrapHeap.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "unmapped/support/AutoScrapBuffer_cddf40.h"

class MemoryManager
{
public:
    static MemoryManager& Instance();

    void       SetUpOnce(std::uint32_t* a_state);         // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

namespace BSScript
{
    namespace UnlinkedTypes
    {
        struct ArgumentSeqElem;

        // The byte code of a function before linking, with the arguments chained up behind it.
        class InstructionStream
        {
        public:
            InstructionStream();
            ~InstructionStream();  // callee at 0x14d7400

            void Clear();  // compared: 0x14d7570
            void Swap(InstructionStream& a_other);

            ScrapHeap*        scrapHeap;           // 00
            std::uint32_t     instructionCount;    // 08
            std::uint32_t     argumentCount;       // 0C
            std::uint32_t     localVarBitCount;    // 10
            std::uint32_t     memberVarBitCount;   // 14
            AutoScrapBuffer   scrapBuffer;         // 18
            void*             baseInstruction;     // 20
            void*             currentInstruction;  // 28
            ArgumentSeqElem*  head;                // 30
            ArgumentSeqElem*  current;             // 38
            ArgumentSeqElem** tail;                // 40
        };
        static_assert(offsetof(InstructionStream, scrapBuffer) == 0x18, "InstructionStream::scrapBuffer offset");
        static_assert(sizeof(InstructionStream) == 0x48, "InstructionStream size");

        // Starts empty, on the running thread's scrap heap.
        inline InstructionStream::InstructionStream() :
            scrapHeap(MemoryManager::Instance().GetThreadScrapHeap(0)),
            instructionCount(0),
            argumentCount(0),
            localVarBitCount(0),
            memberVarBitCount(0),
            scrapBuffer(0, 8),
            baseInstruction(scrapBuffer.buffer),
            currentInstruction(scrapBuffer.buffer),
            head(nullptr),
            current(nullptr),
            tail(&head)
        {}
    }
}
