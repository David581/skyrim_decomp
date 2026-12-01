// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original graph reconstruction with adapted community lock release.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PortalMutex::Unlock follows BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// 0xfda4e0 BSPortalGraph::StageAlwaysRenderChildRemove
// CI hash: 0xfda4e0 ?StageAlwaysRenderChildRemove@BSPortalGraph@@QEAAXPEAUNiAVObject@@@Z
#include "BSPortalGraph_fda4e0.h"

// Stages an always-render child for removal and cancels any pending add for it.
void BSPortalGraph::StageAlwaysRenderChildRemove(NiAVObject* a_child)
{
    graphLock.Lock(0);
    pendingRemoves.Append(a_child);
    const std::uint32_t index = pendingAdds.FindSlot(a_child);
    if (index != ~0u) {
        pendingAdds.RemoveRange(index, 1);
    }
    graphLock.Unlock();
}
