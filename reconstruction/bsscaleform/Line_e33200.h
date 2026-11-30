// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe33200 Scaleform::Render::Text::LineBuffer::Line::GetHeight
// LineBuffer, LineBuffer::Line, Line::GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk16, unk18: GUESS(low) STANDIN; the flags word and the two stored heights
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace Render
{
namespace Text
{
class LineBuffer
{
public:
    class Line
    {
    public:
        unsigned int GetHeight() const;  // compared: 0xe33200

        std::uint32_t unk00;  // 00 - bit 31 marks a line stored at the short height
        std::uint8_t unk04[0x12];  // 04
        std::uint16_t unk16;  // 16
        std::uint32_t unk18;  // 18
    };
};
}
}
}
