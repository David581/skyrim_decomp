// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14d2c90 BSScript::Internal::CodeTasklet::ReadJumpTarget
// Adapted bodies: none
#include "CodeTasklet_14d2c90.h"

void BSScript::Internal::CodeTasklet::ReadJumpTarget(InstructionCursor& cursor)
{
    const std::int64_t target = cursor.ReadBits(jumpBitCount);
    cursor = InstructionCursor(instructionDataStart, target);
}
