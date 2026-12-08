// Near miss: 22.04% | inline-set
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b9cc0 SkyrimScript::HandlePolicy::ReleaseHandle
// Adapted bodies: BSTSmartPointer ownership operations, used through SkyrimVM.h, are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); the bodies in this file are original. The included BSSpinLock::Unlock and BSAutoLock follow reconstruction/bsscript/SkyrimVM_9da5f0.h.
// BSScript::IVirtualMachine, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial declarations in SkyrimVM.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9cc0/HandlePolicy_9b9cc0.h"
#include "include/9b9cc0/FormType.h"
#include "include/9b9cc0/AutoMemContext.h"

namespace SkyrimScript
{
    // Drop one reference and reconcile the promotion queue on the final release.
    void HandlePolicy::ReleaseHandle(VMHandle handle)
    {
        BSAutoLock<BSSpinLock> guard(unk08);
        std::uint32_t count = 0;
        unk10.GetAt(handle, count);

        if (count != 0) {
            AutoMemContext context(static_cast<MEM_CONTEXT>(20));
            if (count == 1) {
                bool promote;
                if (unk40.GetAt(handle, promote) && promote) {
                    unk40.Remove(handle);
                } else {
                    unk40.SetAt(handle, false);
                }
                unk10.Remove(handle);
            } else {
                unk10.SetAt(handle, count - 1);
            }
        } else if (HandleIsType(static_cast<VMTypeID>(FormType::Reference), handle)) {
            BSFixedString name;
            ConvertHandleToString(handle, name);
            char message[1024];
            Function118990(message, sizeof(message), g_198aee8, name._data);
            auto vm = g_21a36e0->impl;
            vm->FormatAndPostMessage(message, BSScript::ErrorLogger::Severity::kWarning);
        }
    }
}
