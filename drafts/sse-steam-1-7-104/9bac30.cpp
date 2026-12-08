// Near miss: 89.25% | eh-frame
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9bac30 SkyrimScript::FindRefrObjVisitor::Visit
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9bac30/FindRefrObjVisitor_9bac30.h"

namespace SkyrimScript
{
    // Stop scanning inventory changes when an extra list has the requested unique ID.
    BSContainer::ForEachResult FindRefrObjVisitor::Visit(ItemChange& entry)
    {
        auto* node = entry.extraLists;
        std::uint16_t id = 0;
        std::uint32_t ownerID = 0;
        auto result = BSContainer::ForEachResult::kContinue;
        while (node && result == BSContainer::ForEachResult::kContinue) {
            if (auto* extras = node->item) {
                extras->GetUniqueID(id, ownerID);
                result = id != uniqueID ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
                if (result == BSContainer::ForEachResult::kStop) {
                    std::uint32_t handle;
                    const auto* handlePtr = extras->GetReferenceHandle(&handle);
                    NiPointer<TESObjectREFR> ref;
                    LookupReference(*handlePtr, ref);
                    // NOTE: A failed lookup leaves any earlier result intact.
                    if (ref.get()) {
                        foundObj = ref.get();
                    }
                }
            }
            node = node->next;
        }
        return result;
    }
}
