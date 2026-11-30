// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe77690 Scaleform::Render::Text::HighlighterPosIterator::IsFinished
// Adapted bodies: none
#include "HighlighterPosIterator_e77690.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// The iteration has passed the end once the current position reaches it.
bool HighlighterPosIterator::IsFinished() const
{
    return unk08 >= unk10;
}
}
}
}
