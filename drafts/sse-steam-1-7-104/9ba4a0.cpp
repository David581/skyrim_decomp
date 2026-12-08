// Near miss: 14.52% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ba4a0 SkyrimScript::HandlePolicy::UpdatePersistence
// Adapted bodies: The included BSSpinLock::Unlock and BSAutoLock follow reconstruction/bsscript/SkyrimVM_9da5f0.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9ba4a0/HandlePolicy_9ba4a0.h"
#include "include/9ba4a0/AutoMemContext.h"
#include "include/9ba4a0/ForEachResult.h"

namespace SkyrimScript
{
    namespace
    {
        // Anonymous functor names and call signatures: SYMBOLS(tesv-2013-map)
        // The promotion predicate's implementation belongs to its own unresolved target.
        class HandlePromoteFunctor
        {
        public:
            BSContainer::ForEachResult operator()(VMHandle handle, bool promote, bool& remove);
        };

        // Merge a saved transition with requests received while it was processed.
        class MergeHandlePromoteFunctor
        {
        public:
            // unk00: GUESS(low) STANDIN; original member name unknown.
            BSTHashMap<VMHandle, bool>& unk00;

            BSContainer::ForEachResult operator()(VMHandle handle, bool promote)
            {
                bool existing;
                if (!unk00.GetAt(handle, existing)) {
                    unk00.SetAt(handle, promote);
                } else if (existing != promote) {
                    unk00.Remove(handle);
                }
                return BSContainer::ForEachResult::kContinue;
            }
        };
    }

    // Process a detached batch, then reconcile any remaining requests.
    void HandlePolicy::UpdatePersistence()
    {
        AutoMemContext context(static_cast<MEM_CONTEXT>(20));
        BSTHashMap<VMHandle, bool> batch;
        {
            BSAutoLock<BSSpinLock> guard(unk08);
            batch.Swap(unk40);
        }

        HandlePromoteFunctor apply;
        batch.ConditionalRemove(apply);
        if (batch.QSize() != 0) {
            BSAutoLock<BSSpinLock> guard(unk08);
            if (unk40.QSize() == 0) {
                unk40.Swap(batch);
            } else {
                MergeHandlePromoteFunctor merge{ unk40 };
                batch.ClearEach(merge, false);
            }
        }
    }
}
