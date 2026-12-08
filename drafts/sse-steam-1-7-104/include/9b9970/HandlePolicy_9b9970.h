// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, GetObjectForHandle, HandleIsType: SYMBOLS(tesv-2013-map)
// HandlePolicy: EXE_RTTI SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeID, VMHandle, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"
#include "FindActiveEffectFunctor_9bb470.h"
#include "BGSBaseAlias.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        bool HandleIsType(VMTypeID type, VMHandle handle) const override;
        void* GetObjectForHandle(VMTypeID type, VMHandle handle) const override;
    };
}

// GetInventoryObjectRefr: SYMBOLS(tesv-2013-map); the historical helper is in an unnamed namespace.
// External linkage: GUESS(low); reconstruction choice following reconstruction/bsscript/FreeFunction_9bb560.h on origin/main at 2c13d0e338.
TESObjectREFR* GetInventoryObjectRefr(std::uint16_t uniqueID, std::uint32_t containerID);
