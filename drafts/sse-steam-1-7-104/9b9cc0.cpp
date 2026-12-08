// Near miss: 91.03% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b9cc0 SkyrimScript::HandlePolicy::ReleaseHandle
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and BSTSmartPointerIntrusiveRefCount::Release, used through SkyrimVM.h, are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); the bodies in this file are original. The included BSSpinLock::Unlock follows reconstruction/bsscript/SkyrimVM_9d7450.h.
// BSScript::IVirtualMachine, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial declarations in SkyrimVM.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9cc0/HandlePolicy_9b9cc0.h"

namespace SkyrimScript
{
    // WarningSeverity, g_missingCountFormat: GUESS(low)
    constexpr std::uint32_t WarningSeverity = 1;

    // Drop one reference and reconcile the promotion queue on the final release.
    void HandlePolicy::ReleaseHandle(VMHandle handle)
    {
        ScopedSpinLock guard(lock);
        std::uint32_t count = 0;
        if (const auto* current = persisted.table.Find(handle)) {
            count = current->value;
        }

        if (count != 0) {
            AutoMemContext context(ScriptRegistryContext);
            if (count == 1) {
                const auto* request = pending.table.Find(handle);
                if (request && request->value) {
                    pending.Remove(handle);
                } else {
                    const bool promote = false;
                    NoOpPreviousValueFunctor<bool> previous;
                    pending.table.SetAtImpl(handle, promote, previous);
                }
                persisted.table.RemoveEntry(handle);
            } else {
                const std::uint32_t newCount = count - 1;
                NoOpPreviousValueFunctor<std::uint32_t> previous;
                persisted.table.SetAtImpl(handle, newCount, previous);
            }
        } else if (HandleIsType(kReferenceType, handle)) {
            BSFixedString name;
            ConvertHandleToString(handle, name);
            char message[1024];
            FormatHandleMessage(message, sizeof(message), g_missingCountFormat, name.data);
            BSTSmartPointer<BSScript::IVirtualMachine> vm;
            vm.reset(g_skyrimVM->impl);
            vm->FormatAndPostMessage(message, WarningSeverity);
        }
    }
}
