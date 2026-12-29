// Source exposure: mixed (Fallout 4 sibling decompilation; sibling PDB names; community headers; the pinned image listing).
// Code origin: the function is adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d7570 BSScript::UnlinkedTypes::InstructionStream::Clear
// CI hash: 0x14d7570 ?Clear@InstructionStream@UnlinkedTypes@BSScript@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: InstructionStream::Clear and InstructionStream::Swap from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_a_o2.cpp:744 and :655 (CC0-1.0)
#include "InstructionStream_14d7570.h"

#include <utility>

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // Trades contents with another stream; the two bit widths stay where they are.
        inline void InstructionStream::Swap(InstructionStream& a_other)
        {
            std::swap(a_other.scrapHeap, scrapHeap);
            std::swap(a_other.instructionCount, instructionCount);
            std::swap(a_other.argumentCount, argumentCount);
            std::swap(a_other.scrapBuffer.buffer, scrapBuffer.buffer);
            std::swap(a_other.baseInstruction, baseInstruction);
            std::swap(a_other.currentInstruction, currentInstruction);
            std::swap(a_other.head, head);
            std::swap(a_other.current, current);
            std::swap(a_other.tail, tail);
        }

        // Empties the stream by trading contents with a fresh one, which frees the old contents when it goes away.
        void InstructionStream::Clear()
        {
            // guess: 0x17 is the allocation context of scripts
            AutoMemContext context(0x17);
            InstructionStream empty;
            Swap(empty);
        }
    }
}
