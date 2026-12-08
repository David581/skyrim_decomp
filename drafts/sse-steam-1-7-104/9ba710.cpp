// Near miss: 24.93% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ba710 SkyrimScript::HandlePolicy::DropAllPersistenceData
// Adapted bodies: The included BSSpinLock::Unlock and BSAutoLock follow reconstruction/bsscript/SkyrimVM_9da5f0.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9ba710/HandlePolicy_9ba710.h"
#include "include/9ba710/AutoMemContext.h"

namespace SkyrimScript
{
    // Drop outstanding counts and queued transitions under the same lock.
    void HandlePolicy::DropAllPersistenceData()
    {
        AutoMemContext context(static_cast<MEM_CONTEXT>(20));
        BSAutoLock<BSSpinLock> guard(unk08);
        unk10.ClearEach(Function9bb600, false);
        unk40.ClearEach(Function9bb610, false);
    }
}
