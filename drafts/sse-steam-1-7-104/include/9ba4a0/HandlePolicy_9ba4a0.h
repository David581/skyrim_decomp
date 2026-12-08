// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, UpdatePersistence, BSTHashMap, MergeHandlePromoteFunctor: SYMBOLS(tesv-2013-map)
// HandlePolicy: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lock, persisted, pending, g_pendingSentinel: GUESS(low)
// local and parameter names: GUESS(low)
// VMHandle uses the alias documented in IObjectHandlePolicy.h.
#pragma once

#include "IObjectHandlePolicy.h"
#include "BSSpinLock.h"
#include "BSTScatterTableBase_9bad10.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        void UpdatePersistence();

    private:
        BSSpinLock lock;                               // 08
        BSTHashMap<VMHandle, std::uint32_t> persisted;                     // 10
        BSTHashMap<VMHandle, bool> pending;            // 40
    };
    static_assert(sizeof(HandlePolicy) == 0x70, "HandlePolicy size");

    extern BSTScatterTableBase<VMHandle, bool>::Entry g_pendingSentinel;

    struct MergeHandlePromoteFunctor
    {
        BSTHashMap<VMHandle, bool>& pending;
        void operator()(VMHandle handle, const bool& promote) const;
    };
}
