// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe77690 Scaleform::Render::Text::HighlighterPosIterator::IsFinished
// HighlighterPosIterator, HighlighterPosIterator::IsFinished: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10: GUESS(low) STANDIN; the two positions the test compares
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace Render
{
namespace Text
{
class HighlighterPosIterator
{
public:
    bool IsFinished() const;  // compared: 0xe77690

    std::uint8_t unk00[0x8];  // 00
    std::uint64_t unk08;  // 08 - current position
    std::uint64_t unk10;  // 10 - end position
};
}
}
}
