// Source exposure: mixed (the pinned image listing; through BGSLoadGameBuffer.h and MemoryManager.h, CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling game-code names; run-time type information and names of the Fallout 4 symbol file in included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer_637b30: STANDIN GUESS(low); a view of BGSLoadGameBuffer
// BGSLoadGameBuffer_637b30::Function637b30, BGSLoadGameBuffer_637b30::Read, BGSLoadGameBuffer_637b30::NewText, BGSLoadGameBuffer_637b30::Function637d20, kMemoryContext, kTextSize, a_string: GUESS(low)
// BGSLoadGameBuffer_637b30::ReadBSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString129b610: from bscore/BSFixedString129b610.h; labelled there
// PooledText637d20: GUESS(low); from BGSLoadGameBuffer_637d20.h
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer.h"

class BSFixedString129b610;
class PooledText637d20;

// The merged class does not declare this function.
class BGSLoadGameBuffer_637b30 : public BGSLoadGameBuffer
{
public:
    // The room for a text that is read on the stack.
    static constexpr std::size_t kTextSize = 1000;  // guess: sizes close to it give the same code
    // The thread's allocation context while the text is read.
    static constexpr std::uint32_t kMemoryContext = 0x5B;

    // Reads a text into a_text, or into new memory when a_text is null; returns where the text is.
    char* Function637b30(char* a_text);  // compared: 0x637b30

    // Reads a text into a string of the shared pool.
    void ReadBSFixedString(BSFixedString129b610& a_string);  // compared: 0x637c30
    // The same for a string of the other type.
    void Function637d20(PooledText637d20& a_string);         // compared: 0x637d20

private:
    // Copies the next a_size bytes out of the buffer and moves on.
    void Read(void* a_target, std::uint32_t a_size)
    {
        const char* const source = static_cast<const char*>(buffer) + bufferPosition;
        std::memcpy(a_target, source, a_size);
        bufferPosition += a_size;
    }

    // Returns memory for a text.
    static char* NewText(std::size_t a_size)
    {
        return static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    }
};
