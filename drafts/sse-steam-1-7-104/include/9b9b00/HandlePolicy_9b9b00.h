// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, HandleIsType, PersistHandle, BSTHashMap: SYMBOLS(tesv-2013-map)
// HandlePolicy: EXE_RTTI SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, VMTypeID, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandlePolicy::unk08, HandlePolicy::unk10, HandlePolicy::unk40: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; offset placeholder spelling only, not the community types.
// local and parameter names: GUESS(low)
// VMHandle uses the alias documented in IObjectHandlePolicy.h.
#pragma once

#include "IObjectHandlePolicy.h"
#include "BSSpinLock.h"
#include "BSTHashMap.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        bool HandleIsType(VMTypeID type, VMHandle handle) const override;
        void PersistHandle(VMHandle handle) override;

    private:
        BSSpinLock unk08;                               // 08
        BSTHashMap<VMHandle, std::uint32_t> unk10;      // 10
        BSTHashMap<VMHandle, bool> unk40;            // 40
    };
    static_assert(sizeof(HandlePolicy) == 0x70, "HandlePolicy size");
}
