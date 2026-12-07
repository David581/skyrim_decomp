// Source exposure: mixed (2013 linker map, cited community declarations and comparison against the pinned image).
// Code origin: original implementation reconstructed for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9babb0 SkyrimScript::FindBaseObjVisitor::Visit
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FindBaseObjVisitor_9babb0.h"

namespace SkyrimScript
{
    // Stop scanning inventory changes when an extra list has the requested unique ID.
    BSContainer::ForEachResult FindBaseObjVisitor::Visit(ItemChange& entry)
    {
        auto* node = entry.extraLists;
        std::uint16_t id = 0;
        std::uint32_t ownerID = 0;
        auto result = BSContainer::ForEachResult::Continue;
        while (node && result == BSContainer::ForEachResult::Continue) {
            if (auto* extras = node->item) {
                extras->GetUniqueID(id, ownerID);
                result = id != uniqueID ? BSContainer::ForEachResult::Continue : BSContainer::ForEachResult::Stop;
                if (result == BSContainer::ForEachResult::Stop) {
                    foundObj = entry.object;
                }
            }
            node = node->next;
        }
        return result;
    }
}
