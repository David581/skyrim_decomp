// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, EmptyHandle, GetObjectForHandle, GetParentHandle, GetHandleForFormID: SYMBOLS(tesv-2013-map)
// HandlePolicy: EXE_RTTI SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeID, VMHandle, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"
#include "FindBaseObjVisitor_9babb0.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        static VMHandle GetHandleForFormID(std::uint32_t formID);
        VMHandle EmptyHandle() const override;
        VMHandle GetParentHandle(VMHandle handle) const override;
        void* GetObjectForHandle(VMTypeID type, VMHandle handle) const override;
    };
}
