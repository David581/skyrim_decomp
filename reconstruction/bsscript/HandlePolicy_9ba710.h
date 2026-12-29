// Source exposure: mixed (the pinned image listing; names from the 2013 linker map and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// SkyrimScript, HandlePolicy: SYMBOLS(tesv-2013-map) STANDIN; as in the merged bsscript/HandlePolicy_9ba480.h, declared again because that class has no members
// Function9ba710, Teardown9bb600, Teardown9bb610, Discard, a_key, a_value, lock, first, second, guard, context, kScriptContext: GUESS(low); what the two tables hold is not known
// IObjectHandlePolicy: from the included header, labelled there
// ScatterTable_9ba710: from the included header, labelled there
// BSSpinLock, BSSpinLockGuard, AutoMemContext: from the included headers, labelled there
// unk10, unk40: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/ScatterTable_9ba710.h"
#include "bsscript/IObjectHandlePolicy.h"

// What the first table does with an entry that goes away.
struct Teardown9bb600
{
    // noexcept: the exception data of the compared function has no entry for the call
    static void Discard(std::uint64_t* a_key, std::uint64_t* a_value) noexcept;  // callee at 0x9bb600
};

// The same for the second table.
struct Teardown9bb610
{
    // noexcept: the exception data of the compared function has no entry for the call
    static void Discard(std::uint64_t* a_key, std::uint64_t* a_value) noexcept;  // callee at 0x9bb610
};

namespace SkyrimScript
{
    // Which script objects are held by a handle. Partial view.
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        // Empties both tables.
        void Function9ba710();  // compared: 0x9ba710

        BSSpinLock                                                        lock;    // 08
        std::uint64_t                                                     unk10;   // 10
        ScatterTable_9ba710<std::uint64_t, std::uint64_t> first;   // 18
        std::uint64_t                                                     unk40;   // 40
        ScatterTable_9ba710<std::uint64_t, std::uint64_t> second;  // 48
    };
    static_assert(offsetof(HandlePolicy, first) == 0x18, "HandlePolicy::first offset");
    static_assert(offsetof(HandlePolicy, second) == 0x48, "HandlePolicy::second offset");
}
