// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlyLand: EXE_RTTI
// PathingRequestFlyLand::CopyTo, CopyBaseTo, unk08, PathingRequestFlyLand::unk12C, unk130, unk134, unk138, unk13C, unk140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequestFlyLand
{
public:
    virtual ~PathingRequestFlyLand();

    // Copies the landing parameters to a_dest, then the shared fly parameters.
    void CopyTo(PathingRequestFlyLand* a_dest);  // compared: 0x4f6e30
    // Shared fly-request copy the image tail-calls; the real owner is the fly base class, stood in here.
    void CopyBaseTo(PathingRequestFlyLand* a_dest);

    std::uint8_t  unk08[0x124];  // 08

    std::uint32_t unk12C;  // 12C
    std::uint32_t unk130;  // 130
    std::uint32_t unk134;  // 134
    // at 138
    std::uint32_t unk138;
    // at 13C
    std::uint32_t unk13C;
    std::uint8_t  unk140;  // 140
};
static_assert(offsetof(PathingRequestFlyLand, unk140) == 0x140, "unk140 offset in the land request");
