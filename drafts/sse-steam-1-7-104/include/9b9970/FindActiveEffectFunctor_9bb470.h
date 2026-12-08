// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, FindActiveEffectFunctor, QEffect: SYMBOLS(tesv-2013-map)
// MagicTarget, ForEachActiveEffectVisitor, BSContainer, ForEachResult, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// effectID, foundEffect: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include "TESForm.h"

namespace SkyrimScript
{
    class FindActiveEffectFunctor : public MagicTarget::ForEachActiveEffectVisitor
    {
    public:
        explicit FindActiveEffectFunctor(std::uint16_t id) : effectID(id), foundEffect(nullptr) {}
        BSContainer::ForEachResult operator()(ActiveEffect* effect) override;
        ActiveEffect* QEffect() const { return foundEffect; }

    private:
        std::uint16_t effectID;
        ActiveEffect* foundEffect;
    };
}
