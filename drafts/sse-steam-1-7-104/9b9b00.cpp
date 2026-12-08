// Near miss: 24.48% | inline-set
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b9b00 SkyrimScript::HandlePolicy::PersistHandle
// Adapted bodies: The included BSSpinLock::Unlock and BSAutoLock follow reconstruction/bsscript/SkyrimVM_9da5f0.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9b00/HandlePolicy_9b9b00.h"
#include "include/9b9b00/FormType.h"
#include "include/9b9b00/AutoMemContext.h"

namespace SkyrimScript
{
    // Count persistence requests and schedule promotion on the first request.
    void HandlePolicy::PersistHandle(VMHandle handle)
    {
        if (HandleIsType(static_cast<VMTypeID>(FormType::Reference), handle)) {
            AutoMemContext context(static_cast<MEM_CONTEXT>(20));
            BSAutoLock<BSSpinLock> guard(unk08);
            std::uint32_t count = 0;
            unk10.GetAt(handle, count);

            if (count == 0) {
                bool promote;
                if (!unk40.GetAt(handle, promote) || promote) {
                    unk40.SetAt(handle, true);
                } else {
                    unk40.Remove(handle);
                }
            }

            unk10.SetAt(handle, count + 1);
        }
    }
}
