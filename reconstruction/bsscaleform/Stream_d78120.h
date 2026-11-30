// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xd78120 Scaleform::GFx::Stream::GetTagEndPosition
// Stream, Stream::GetTagEndPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// positions40, unk48: GUESS(low) STANDIN; the two saved positions and their count
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace GFx
{
class Stream
{
public:
    std::uint32_t GetTagEndPosition() const;  // compared: 0xd78120

    std::uint8_t unk00[0x40];  // 00
    std::uint32_t positions40[2];  // 40
    std::uint32_t unk48;  // 48 - how many positions are saved
};
}
}
