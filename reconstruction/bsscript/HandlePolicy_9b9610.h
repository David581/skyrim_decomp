// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, HandlePolicy, EmptyHandle, GetHandleForObject: SYMBOLS(tesv-2013-map)
// VMTypeID, VMHandle, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "bsscript/IObjectHandlePolicy.h"
#include "bsscript/TESForm.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        VMHandle EmptyHandle() const override;
        VMHandle GetHandleForObject(VMTypeID type, const void* object) const override;
    };
}
