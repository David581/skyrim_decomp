// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSkinInstance: EXE_RTTI
// NiSkinInstance::Functionf0a720, NiSkinInstance::pad00, NiSkinInstance::entryCount, NiSkinInstance::pad12C, NiSkinInstance::entries, SkinEntryf0a720, SkinEntryf0a720::pad00, SkinEntryf0a720::member34, SkinEntryf0a720::pad38: GUESS(low)
#pragma once

#include <cstdint>

struct SkinEntryf0a720
{
    std::uint8_t  pad00[0x34];
    std::uint32_t member34;  // 34
    std::uint8_t  pad38[0x48];
};
static_assert(sizeof(SkinEntryf0a720) == 0x80, "SkinEntryf0a720 size");

class NiSkinInstance
{
public:
    // Returns the index of the entry whose member34 is at a_member, or -1.
    std::int32_t Functionf0a720(const std::uint32_t* a_member) const;  // compared: 0xf0a720

    std::uint8_t     pad00[0x128];
    std::int32_t     entryCount;  // 128
    std::uint32_t    pad12C;      // 12C
    SkinEntryf0a720* entries;     // 130
};
