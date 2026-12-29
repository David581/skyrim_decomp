// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing; sibling game-code list, through the included header).
// Code origin: original reconstruction from the pinned image listing; the list is that of the merged bscore/BSSimpleList_14c550.h, credited there to fo4-private
// ActiveEffect, ActiveEffect::StopHitEffects: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::hitEffects, ActiveEffect::ForEachHitEffectVisitor, BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue, ReferenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StopHitEffectsVisitor: EXE_RTTI
// ActiveEffect::ForEachHitEffect, ActiveEffect::unk00, a_visitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_14c550.h"

class ReferenceEffect;

namespace BSContainer
{
    // What a visitor answers: go on with the next element, or stop.
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

// A magic effect at work on a target. Only the list of its visible effects is declared.
class ActiveEffect
{
public:
    class ForEachHitEffectVisitor
    {
    public:
        virtual ~ForEachHitEffectVisitor() {}                                                // 00
        virtual BSContainer::ForEachResult operator()(ReferenceEffect* a_hitEffect) = 0;  // 01
    };

    void StopHitEffects();  // compared: 0x5bac30

    // Shows the visitor each hit effect until it asks to stop.
    void ForEachHitEffect(ForEachHitEffectVisitor& a_visitor) const
    {
        BSContainer::ForEachResult               result = BSContainer::ForEachResult::kContinue;
        const BSSimpleList<ReferenceEffect*>* node = hitEffects;
        while (node && (node->m_pkNext || node->m_item) && result == BSContainer::ForEachResult::kContinue) {
            result = a_visitor(node->m_item);
            node = node->m_pkNext;
        }
    }

    std::uint8_t                     unk00[0x60];  // 00
    BSSimpleList<ReferenceEffect*>* hitEffects;   // 60
};
static_assert(offsetof(ActiveEffect, hitEffects) == 0x60, "ActiveEffect::hitEffects offset");
