// Near miss: 21.3% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf0a720 NiSkinInstance::Functionf0a720
// Adapted bodies: none
#include "include/f0a720/NiSkinInstance_f0a720.h"

std::int32_t NiSkinInstance::Functionf0a720(const std::uint32_t* a_member) const
{
    std::int32_t result = -1;
    const SkinEntryf0a720* entry = reinterpret_cast<const SkinEntryf0a720*>(a_member);
    if (entry < entries || entry >= entries + entryCount) {
        return result;
    }
    const std::int32_t index = static_cast<std::int32_t>(entry - entries);
    if (a_member == &entries[index].member34) {
        result = index;
    }
    return result;
}
