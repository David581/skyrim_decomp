// Near miss: 19.87% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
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
        bool read = storage.Read(flags) == BSStorage::ErrorCode::kNone;
        read = read && storage.Read(localID) == BSStorage::ErrorCode::kNone;
        read = read && ReadFormID(storage, formID);
        if (read) {
            const std::uint64_t idBits = std::uint64_t{localID} << 32;
            if (flags & (1u << kBit0)) {
                handle = idBits | formID | (std::uint64_t{(1u << kBit0)} << kShift48);
            } else if (flags & (1u << kBit1)) {
                handle = idBits | formID | (std::uint64_t{(1u << kBit1)} << kShift48);
            } else {
                handle = idBits | formID;
            }
        } else {
            handle = kMask32To47;
        }
        return read;
    }
}
