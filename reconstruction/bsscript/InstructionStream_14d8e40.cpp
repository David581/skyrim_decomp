// Source exposure: mixed (CrashLogger PDB names; the sibling Fallout 4 decompilation; the pinned image listing; the merged units AutoMemContext.h and ScrapHeap_ce01d0.h).
// Code origin: adapted from the Fallout 4 decompilation (InstructionStream::AddArgument); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d8e40 BSScript::UnlinkedTypes::InstructionStream::AddArgument
// CI hash: 0x14d8e40 ?AddArgument@InstructionStream@UnlinkedTypes@BSScript@@QEAAXAEBVArgument@ByteCode@3@@Z
// Adapted bodies: BSScript::UnlinkedTypes::InstructionStream::AddArgument from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_c_o2.cpp:92 (CC0-1.0)
#include "InstructionStream_14d8e40.h"

#include <new>

#include "bscore/AutoMemContext.h"

// Appends an argument; a full block is followed by a new one from the scrap heap.
void BSScript::UnlinkedTypes::InstructionStream::AddArgument(const ByteCode::Argument& a_argument)
{
    const AutoMemContext context(0x17);
    if (!current || current->count == kArgumentsPerElement) {
        ArgumentSeqElem* const element = static_cast<ArgumentSeqElem*>(scrapHeap->Allocate(sizeof(ArgumentSeqElem), 8));
        element->count = 0;
        element->arguments = reinterpret_cast<ByteCode::Argument*>(element->storage);
        element->next = nullptr;
        element->prev = current;
        *tail = element;
        tail = &element->next;
        current = element;
    }
    if (!head) {
        head = current;
    }
    ArgumentSeqElem* const block = current;
    new (&block->arguments[block->count++]) ByteCode::Argument(a_argument);
    ++argumentCount;
}
