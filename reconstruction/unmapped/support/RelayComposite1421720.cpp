// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, some of both only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the update of the first child follows SequentialComposite130a960 of the merged SequentialComposite130a960.h, and the adding to the queues QueuesHandle12f11d0 of FreeFunction_12f11d0.h (both unmapped/support, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1421720 RelayComposite1421720::Slot03
// CI hash: 0x1421720 ?Slot03@RelayComposite1421720@@UEAAXXZ
// Adapted bodies: the update of the first child, from SequentialComposite130a960::Slot03 in unmapped/support/SequentialComposite130a960.h; the adding to the queues, from QueuesHandle12f11d0::Add in unmapped/support/FreeFunction_12f11d0.h.
// waitingChildren, result, listed: GUESS(low); the other names as labelled in the header
#include "RelayComposite1421720.h"

// Runs the update of the base. Once the job was stopped and no child is left, keeps its error, gives the callback the error if there is
// one, and hands the callback to the queues.
void RelayComposite1421720::Slot03()
{
    LockedSequential1421720::Slot03();
    if (stopped) {
        ChildBuffer130a390* const waitingChildren = GetBuffer();
        const std::size_t         listed = children.count;
        if (waitingChildren->Slot05() + listed == 0 && callback.Get()) {
            const std::uint64_t result = error;
            if (error) {
                callback->params.result = result;
            }
            // the merged Node130a390 has this member as a pointer; here it keeps the number of the error
            unk20 = reinterpret_cast<void*>(result);
            queues.Add(std::move(callback));
        }
    }
}
