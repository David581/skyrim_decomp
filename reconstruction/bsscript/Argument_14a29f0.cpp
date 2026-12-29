// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_o2.cpp:460
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a29f0 BSScript::ByteCode::Argument::GetBitStreamSize
// CI hash: 0x14a29f0 ?GetBitStreamSize@Argument@ByteCode@BSScript@@QEBAIII@Z
// Adapted bodies: BSScript::ByteCode::Argument::GetBitStreamSize, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_o2.cpp (CC0-1.0); Skyrim uses one type bit less.
#include "Argument_14a29f0.h"

namespace
{
    // Every packed operand starts with its type.
    constexpr std::uint32_t kTypeBits = 3;
    constexpr std::uint32_t kWordBits = kTypeBits + 62;
    constexpr std::uint32_t kFloatBits = kTypeBits + 32;
    // A number takes one of three lengths, by its size.
    constexpr std::uint32_t kShortLimit = 0x20;
    constexpr std::uint32_t kGroupBits = 5;
    constexpr std::uint32_t kMediumGroups = 0x100;
    constexpr std::uint32_t kShortBits = kTypeBits + 6;
    constexpr std::uint32_t kMediumBits = kShortBits + 9;
    constexpr std::uint32_t kLongBits = kMediumBits + 19;

    // Doubles the number, or its complement when it is negative, so that small negative numbers stay short.
    // NOTE: original does not put the sign into the lowest bit that this frees.
    inline std::uint32_t ZigZag(std::int32_t a_value)
    {
        if (a_value >= 0) {
            return a_value * 2;
        }
        return (-1 - a_value) << 1;
    }
}

// Tells how many bits this operand takes in a packed instruction.
std::uint32_t BSScript::ByteCode::Argument::GetBitStreamSize(std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits) const
{
    std::uint32_t bits = kTypeBits;
    switch (type) {
    case kIdentifier:
    case kString:
        bits = kWordBits;
        break;
    case kInt:
        {
            const std::uint32_t zigzag = ZigZag(value);
            bits = kShortBits;
            if (zigzag >= kShortLimit) {
                bits = kMediumBits;
                if ((zigzag >> kGroupBits) >= kMediumGroups) {
                    bits = kLongBits;
                }
            }
        }
        break;
    case kFloat:
        bits = kFloatBits;
        break;
    case kBool:
        bits = kTypeBits + 1;
        break;
    case kLocalVar:
        bits = a_localVarBits + kTypeBits;
        break;
    case kMemberVar:
        bits = a_memberVarBits + kTypeBits;
        break;
    }
    return bits;
}
