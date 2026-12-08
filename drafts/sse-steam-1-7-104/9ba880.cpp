// Near miss: 90.78% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9ba880 SkyrimScript::BaseHandleReaderWriter::WriteHandle
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9ba880/BaseHandleReaderWriter_9ba880.h"
#include "include/9ba880/BSStorage_9bb300.h"

// Writes the handle flags, the secondary ID and the form ID in order.
bool SkyrimScript::BaseHandleReaderWriter::WriteHandle(BSStorage& a_storage, VMHandle a_handle) const
{
    const std::uint16_t flags = GetFlags(a_handle);
    std::uint16_t id;
    std::uint32_t formID;
    if (HandleIsAliasOrForm(a_handle) || HandleIsInventoryID(a_handle) || HandleIsActiveEffectID(a_handle)) {
        id = GetLocalID(a_handle);
        formID = GetOwnerID(a_handle);
    } else {
        id = 0;
        formID = 0;
    }
    if (a_storage.Write(flags) == BSStorage::ErrorCode::Ok &&
        a_storage.Write(id) == BSStorage::ErrorCode::Ok) {
        if (WriteFormID(a_storage, formID)) {
            return true;
        }
    }
    return false;
}
