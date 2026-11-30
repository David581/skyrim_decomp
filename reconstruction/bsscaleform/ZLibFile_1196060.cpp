// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x1196060 Scaleform::GFx::ZLibFile::LTell
// Adapted bodies: none
#include "ZLibFile_1196060.h"

namespace Scaleform
{
namespace GFx
{
// The wide position widens the 32-bit tell of the base file.
std::int64_t ZLibFile::LTell()
{
    return Tell();
}
}
}
