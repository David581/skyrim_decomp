// Near miss: 67.54% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ba710 SkyrimScript::HandlePolicy::DropAllPersistenceData
// Adapted bodies: The included BSSpinLock::Unlock follows reconstruction/bsscript/SkyrimVM_9d7450.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9ba710/HandlePolicy_9ba710.h"

namespace SkyrimScript
{
    // Drop outstanding counts and queued transitions under the same lock.
    void HandlePolicy::DropAllPersistenceData()
    {
        AutoMemContext context(ScriptRegistryContext);
        ScopedSpinLock guard(lock);
        persisted.table.ClearEachImpl<void(const VMHandle&, std::uint32_t&)>(ClearHandleEntry, false);
        pending.table.ClearEachImpl<void(const VMHandle&, bool&)>(ClearHandleEntry, false);
    }
}
