// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: original, from the pinned image listing; the class layout and its names were read in the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14dbe90 BSScript::UnlinkedTypes::UnpackInstructionsFunctor::operator()
// CI hash: 0x14dbe90 ??RUnpackInstructionsFunctor@UnlinkedTypes@BSScript@@UEAA?AW4ForEachResult@BSContainer@@AEBVArgument@ByteCode@2@@Z
// Adapted bodies: none
#include "UnpackInstructionsFunctor_14dbe90.h"

// Adds one operand; the target of a jump is turned from a stream offset into a distance in instructions.
BSContainer::ForEachResult BSScript::UnlinkedTypes::UnpackInstructionsFunctor::operator()(const ByteCode::Argument& a_argument)
{
    if (builder) {
        if (opcode >= ByteCode::kJump && opcode <= ByteCode::kJumpIfFalse && argumentIndex == argumentCount - 1) {
            std::int32_t offset = 0;
            a_argument.GetIntLiteral(&offset);
            std::uint32_t target;
            if (!offsetToIndex->Find(offset, target)) {
                target = endIndex;
            }
            builder->AddArgument(ByteCode::Argument(target - instructionCount + 1));
        } else {
            builder->AddArgument(a_argument);
        }
    }
    ++argumentIndex;
    return BSContainer::kContinue;
}
