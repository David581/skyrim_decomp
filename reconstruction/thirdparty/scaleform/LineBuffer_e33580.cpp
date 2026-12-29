// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe33580 Scaleform::Render::Text::LineBuffer::LineTextPosComparator::Less
// Adapted bodies: none
#include "LineBuffer_e33580.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// Tells whether the line lies before the place in the text.
int LineBuffer::LineTextPosComparator::Less(const Line* a_line, int a_textPos)
{
    return Compare(a_line, a_textPos) < 0;
}
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
