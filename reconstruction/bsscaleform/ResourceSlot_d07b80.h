// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xd07b80 Scaleform::GFx::ResourceLib::ResourceSlot::GetError
// ResourceSlot, ResourceSlot::GetError: CRASHLOGGER_PDB(59818@2026.10.24)
// unk38: GUESS(low) STANDIN; the tagged value the getter masks and offsets
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace GFx
{
namespace ResourceLib
{
class ResourceSlot
{
public:
    std::uint64_t GetError() const;  // compared: 0xd07b80

    std::uint8_t unk00[0x38];  // 00
    std::uint64_t unk38;  // 38
};
}
}
}
