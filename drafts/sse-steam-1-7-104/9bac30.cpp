// Near miss: 89.25% | eh-frame
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names, names from the 2013 linker map and the merged unit cited below).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9bac30 SkyrimScript::FindRefrObjVisitor::Visit
// Adapted bodies: the traversal in FindRefrObjVisitor::Visit was re-expressed from reconstruction/bsscript/FindBaseObjVisitor_9babb0.cpp on origin/main at 2c13d0e338 (CC0-1.0). See also the labelled smart pointer.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9bac30/FindRefrObjVisitor_9bac30.h"
#include "include/9bac30/LookupReferenceByHandle.h"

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
                result = id != unk10 ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
                if (result == BSContainer::ForEachResult::kStop) {
                    RefHandle handle;
                    const auto* handlePtr = extras->GetReferenceHandle(&handle);
                    NiPointer<TESObjectREFR> ref;
                    LookupReferenceByHandle(*handlePtr, ref);
                    // NOTE: A failed lookup leaves any earlier result intact.
                    if (ref.get()) {
                        unk08 = ref.get();
                    }
                }
            }
            node = node->next;
        }
        return result;
    }
}
