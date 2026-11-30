// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xe33200 Scaleform::Render::Text::LineBuffer::Line::GetHeight
// Adapted bodies: none
#include "Line_e33200.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// The flag is the top bit of the flags word; the narrow byte read of it is what the
// comparison against zero needs, and the short height follows the flag.
unsigned int LineBuffer::Line::GetHeight() const
{
    const unsigned char isShort = static_cast<unsigned char>(unk00 >> 31);
    if (isShort)
    {
        return unk16;
    }
    return unk18;
}
}
}
}
