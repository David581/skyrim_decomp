// Near miss: 34.53% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9ba920 SkyrimScript::BaseHandleReaderWriter::ReadHandle
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9ba920/BaseHandleReaderWriter_9ba920.h"
#include "include/9ba920/BSStorage_9bb300.h"

namespace SkyrimScript
{
    // Read a handle's category, local ID, and remapped form ID.
    bool BaseHandleReaderWriter::ReadHandle(const BSStorage& storage, std::uint64_t& handle) const
    {
        std::uint16_t flags;
        std::uint16_t localID = 0;
        std::uint32_t formID = 0;
        bool read = storage.Read(flags) == BSStorage::ErrorCode::Ok;
        read = read && storage.Read(localID) == BSStorage::ErrorCode::Ok;
        read = read && ReadFormID(storage, formID);
        if (read) {
            const std::uint64_t idBits = std::uint64_t{localID} << 32;
            if (flags & kInventoryFlag) {
                handle = idBits | formID | (std::uint64_t{kInventoryFlag} << 48);
            } else if (flags & kActiveEffectFlag) {
                handle = idBits | formID | (std::uint64_t{kActiveEffectFlag} << 48);
            } else {
                handle = idBits | formID;
            }
        } else {
            handle = kFormHandle;
        }
        return read;
    }
}
