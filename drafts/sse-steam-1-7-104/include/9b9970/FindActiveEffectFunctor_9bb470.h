// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: FindActiveEffectFunctor::operator() was re-expressed from the repository base unit, reconstruction/bsscript/FindActiveEffectFunctor_9bb470.cpp on origin/main at 2c13d0e338 (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Anonymous namespace and visitor owner: EXE_RTTI SYMBOLS(tesv-2013-map)
// SkyrimScript, FindActiveEffectFunctor, QEffect: SYMBOLS(tesv-2013-map)
// MagicTarget, ForEachActiveEffectVisitor, BSContainer, ForEachResult, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk10: GUESS(low) STANDIN; original member names unknown.
// local and parameter names: GUESS(low)
#pragma once

#include "ActiveEffect.h"

namespace SkyrimScript
{
    namespace
    {
        class FindActiveEffectFunctor : public MagicTarget::ForEachActiveEffectVisitor
        {
        public:
            explicit FindActiveEffectFunctor(std::uint16_t id) : unk08(id), unk10(nullptr) {}
            BSContainer::ForEachResult operator()(ActiveEffect* effect) override;
            ActiveEffect* QEffect() const { return unk10; }

        private:
            std::uint16_t unk08;
            ActiveEffect* unk10;
        };

        // Stop once the effect with the requested identifier has been found.
        BSContainer::ForEachResult FindActiveEffectFunctor::operator()(ActiveEffect* effect)
        {
            if (effect && effect->usUniqueID == unk08) {
                unk10 = effect;
            }
            return unk10 ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
        }
    }
}
