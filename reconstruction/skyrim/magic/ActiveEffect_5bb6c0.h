// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// ActiveEffect, ActiveEffect::EvaluateConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::EvaluateConditions: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::RefreshConditionState, ActiveEffect::Deactivate, ActiveEffect::IsActive, ActiveEffect::IsBit17, ActiveEffect::IsBit18, ActiveEffect::SetInactive, ActiveEffect::conditionResult: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ActiveEffect
{
public:
    void EvaluateConditions();  // compared: 0x5bb6c0

    void RefreshConditionState();  // external
    void Deactivate();             // external

    bool IsActive() const { return !((flags >> 15) & 1); }
    bool IsBit17() const { return ((flags >> 17) & 1) != 0; }
    bool IsBit18() const { return ((flags >> 18) & 1) != 0; }
    void SetInactive(bool a_inactive)
    {
        if (a_inactive) {
            flags |= 0x8000u;
        } else {
            flags &= ~0x8000u;
        }
    }

    std::uint8_t  pad00[0x7C];
    std::uint32_t flags;
    std::uint32_t conditionResult;
};
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "flags offset");
static_assert(offsetof(ActiveEffect, conditionResult) == 0x80, "conditionResult offset");
