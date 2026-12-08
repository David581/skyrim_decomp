// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and BSTSmartPointerIntrusiveRefCount::Release, used through SkyrimVM.h, are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); the bodies in this file are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, ConvertHandleToString, HandleIsType, ReleaseHandle, BSTHashMap: SYMBOLS(tesv-2013-map)
// HandlePolicy: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_missingCountFormat, lock, persisted, pending: GUESS(low)
// BSSpinLock, VMTypeID, BSFixedString, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::IVirtualMachine, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial declarations in SkyrimVM.h.
// local and parameter names: GUESS(low)
// VMHandle uses the alias documented in IObjectHandlePolicy.h.
#pragma once

#include <cstring>
#include "IObjectHandlePolicy.h"
#include "BSSpinLock.h"
#include "BSTScatterTableBase_9bad10.h"
#include "SkyrimVM.h"
#include "FormatHandleMessage.h"
#include "TESForm.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        bool HandleIsType(VMTypeID type, VMHandle handle) const override;
        void ReleaseHandle(VMHandle handle) override;
        void ConvertHandleToString(VMHandle handle, BSFixedString& result) const override;

    private:
        BSSpinLock lock;                               // 08
        BSTHashMap<VMHandle, std::uint32_t> persisted;      // 10
        BSTHashMap<VMHandle, bool> pending;            // 40
    };
    static_assert(sizeof(HandlePolicy) == 0x70, "HandlePolicy size");
    extern const char g_missingCountFormat[];
}
