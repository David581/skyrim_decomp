// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, DropAllPersistenceData, BSTHashMap: SYMBOLS(tesv-2013-map)
// HandlePolicy: EXE_RTTI SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandlePolicy::unk08, HandlePolicy::unk10, HandlePolicy::unk40: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; offset placeholder spelling only, not the community types.
// Function9bb600, Function9bb610: OBSERVED STANDIN; target placeholders.
// Clear callback prototypes: SYMBOLS(tesv-2013-map); both parameters are const references in the historical KillTable callbacks.
// Callback placement in SkyrimScript: GUESS(low); the map places the historical NoOpFunctor in the table kernel, but the pinned callbacks have no established owner.
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"
#include "BSSpinLock.h"
#include "BSTHashMap.h"

namespace SkyrimScript
{
    void Function9bb600(const VMHandle& handle, const std::uint32_t& value);
    void Function9bb610(const VMHandle& handle, const bool& value);

    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        void DropAllPersistenceData();

    private:
        BSSpinLock unk08;                               // 08
        BSTHashMap<VMHandle, std::uint32_t> unk10;      // 10
        BSTHashMap<VMHandle, bool> unk40;            // 40
    };
    static_assert(sizeof(HandlePolicy) == 0x70, "HandlePolicy size");
}
