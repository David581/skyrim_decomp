// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSScript::Internal::CodeTasklet: EXE_RTTI
// jumpBitCount, instructionDataStart: CRASHLOGGER_PDB(59818@2026.10.24)
// CodeTasklet::ReadJumpTarget, InstructionCursor, InstructionCursor::word, InstructionCursor::bit, InstructionCursor::ReadBits, unk00, unk3D, unk40: GUESS(low)
// CodeTasklet size: CRASHLOGGER_PDB(59818@2026.10.24); 0x50 bytes, as in the generated layout
// BSScript, BSScript::Internal: CRASHLOGGER_PDB(59818@2026.10.24); the namespaces of the CodeTasklet type in the generated layout
#pragma once

#include <cstdint>

namespace BSScript
{
namespace Internal
{
// A position in the packed instruction stream: the current 64 bit word and the bit inside it.
struct InstructionCursor
{
    InstructionCursor() = default;

    InstructionCursor(std::uint64_t* start, std::int64_t bitPosition) :
        word(start + (bitPosition >> 6)),
        bit(bitPosition & 0x3f)
    {}

    std::uint64_t ReadBits(std::uint64_t count)
    {
        const std::uint64_t  start = bit;
        std::uint64_t* const current = word;
        const std::uint64_t  end = start + count;
        std::uint64_t        bits = *current >> start;
        if (end > 64) {
            bits += current[1] << (64 - start);
        }
        bit = end & 0x3f;
        word = current + (end >> 6);
        return bits & ((std::uint64_t(1) << count) - 1);
    }

    // 00
    std::uint64_t* word;
    // 08
    std::uint64_t bit;
};
static_assert(sizeof(InstructionCursor) == 0x10, "cursor is two quadwords");

class CodeTasklet
{
public:
    // Reads a jump operand and moves the cursor to that bit of the instruction data.
    void ReadJumpTarget(InstructionCursor& cursor);  // compared: 0x14d2c90

    // 00
    std::uint8_t unk00[0x3c];
    // 3C
    std::uint8_t jumpBitCount;
    // 3D
    std::uint8_t unk3D[0x3];
    // 40
    std::uint8_t unk40[0x8];
    // 48
    std::uint64_t* instructionDataStart;
};
static_assert(sizeof(CodeTasklet) == 0x50, "tasklet size per the CrashLogger layout");
}
}
