// Near miss: 92.61% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b9b00 SkyrimScript::HandlePolicy::PersistHandle
// Adapted bodies: The included BSSpinLock::Unlock follows reconstruction/bsscript/SkyrimVM_9d7450.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9b00/HandlePolicy_9b9b00.h"

namespace SkyrimScript
{
    // Count persistence requests and schedule promotion on the first request.
    void HandlePolicy::PersistHandle(VMHandle handle)
    {
        if (HandleIsType(kReferenceType, handle)) {
            AutoMemContext context(ScriptRegistryContext);
            ScopedSpinLock guard(lock);
            std::uint32_t count = 0;
            if (const auto* current = persisted.table.Find(handle)) {
                count = current->value;
            }

            if (count == 0) {
                const auto* request = pending.table.Find(handle);
                if (!request || request->value) {
                    const bool promote = true;
                    NoOpPreviousValueFunctor<bool> previous;
                    pending.table.SetAtImpl(handle, promote, previous);
                } else {
                    pending.Remove(handle);
                }
            }

            const std::uint32_t newCount = count + 1;
            NoOpPreviousValueFunctor<std::uint32_t> previous;
            persisted.table.SetAtImpl(handle, newCount, previous);
        }
    }
}
