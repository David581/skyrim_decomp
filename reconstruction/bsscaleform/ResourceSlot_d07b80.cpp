// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd07b80 Scaleform::GFx::ResourceLib::ResourceSlot::GetError
// Adapted bodies: none
#include "ResourceSlot_d07b80.h"

namespace Scaleform
{
namespace GFx
{
namespace ResourceLib
{
// The two low bits are tags; the error follows them at the fixed offset.
std::uint64_t ResourceSlot::GetError() const
{
    return (unk38 & ~static_cast<std::uint64_t>(3)) + 0xc;
}
}
}
}
