// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xd78120 Scaleform::GFx::Stream::GetTagEndPosition
// Adapted bodies: none
#include "Stream_d78120.h"

namespace Scaleform
{
namespace GFx
{
// Only the first two saved positions are answered; anything else reads as zero.
std::uint32_t Stream::GetTagEndPosition() const
{
    const std::uint32_t index = unk48 - 1;
    if (index < 2)
    {
        return positions40[index];
    }
    return 0;
}
}
}
