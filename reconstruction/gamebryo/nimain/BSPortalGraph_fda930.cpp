// Source exposure: mixed (local pinned image, CrashLogger PDB, CommonLibSSE-NG, project units with fo4-private adaptations, f4_decomp declaration names via check_labels, and resemblance reports for f3_decomp, f4_decomp and powerof3/CommonLibSSE).
// Code origin: pinned-image reconstruction with adaptations listed below. See BSPortalGraph_fda930.h for resemblance citations.
// Adapted bodies: PortalMutex::Unlock follows BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext follows BSPortalGraph_fda750.h; BSTArrayIterator, BSTArray::begin, BSTArray::end and BSTArray::Clear follow bsshader/ShadowSceneNode_R5B2.h; the two array searches follow BSPortalGraph_fda750.cpp and BSPortalGraph_fda870.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfda930 BSPortalGraph::FlushAlwaysRenderChildAdds
// CI hash: 0xfda930 ?FlushAlwaysRenderChildAdds@BSPortalGraph@@QEAAXXZ
#include "BSPortalGraph_fda930.h"

// Applies the pending always-render additions, then the pending removals, and empties both queues.
void BSPortalGraph::FlushAlwaysRenderChildAdds()
{
    graphLock.Lock(0);

    for (auto it = pendingAdds.begin(); it != pendingAdds.end(); ++it) {
        NiAVObject* child = (*it).ptr;
        if (child != nullptr) {
            AutoMemContext memContext(PortalGraphMemoryContext);
            bool exists = false;
            for (std::uint32_t i = 0; i < alwaysRenderChildren.itemCount; ++i) {
                const NiPointer<NiAVObject>& entry = alwaysRenderChildren[i];
                NiPointer<NiAVObject> current(entry);
                // NOTE: original skips both acquisition and equality for a null entry,
                // even though the pending child is already known to be non-null.
                if (current.ptr != nullptr && current.ptr == child) {
                    exists = true;
                }
            }
            if (!exists) {
                alwaysRenderChildren.Append(child);
            }
        }
    }
    pendingAdds.Clear(false);

    for (auto it = pendingRemoves.begin(); it != pendingRemoves.end(); ++it) {
        NiAVObject* child = (*it).ptr;
        if (child != nullptr) {
            for (std::uint32_t i = 0; i < alwaysRenderChildren.itemCount; ++i) {
                const NiPointer<NiAVObject>& entry = alwaysRenderChildren[i];
                NiPointer<NiAVObject> current(entry);
                // NOTE: original tests the held pointer again before equality, separately
                // from the acquisition and release checks, despite the non-null child.
                if (current.ptr != nullptr && current.ptr == child) {
                    alwaysRenderChildren.RemoveRange(i, 1);
                    current.ptr->flags &= ~1u;
                    break;
                }
            }
        }
    }
    pendingRemoves.Clear(false);

    graphLock.Unlock();
}
