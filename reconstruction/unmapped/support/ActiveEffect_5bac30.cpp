// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing; sibling game-code list, through the included header).
// Code origin: original reconstruction from the pinned image listing; the list is that of the merged bscore/BSSimpleList_14c550.h, credited there to fo4-private
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5bac30 ActiveEffect::StopHitEffects
// CI hash: 0x5bac30 ?StopHitEffects@ActiveEffect@@QEAAXXZ
// Adapted bodies: none.

#include "ActiveEffect_5bac30.h"

namespace
{
    // Ends one hit effect.
    class StopHitEffectsVisitor : public ActiveEffect::ForEachHitEffectVisitor
    {
    public:
        BSContainer::ForEachResult operator()(ReferenceEffect* a_hitEffect) override;  // callee at 0x5be980
    };
}

// Ends every hit effect, then empties and frees the list that held them.
void ActiveEffect::StopHitEffects()
{
    StopHitEffectsVisitor visitor;
    ForEachHitEffect(visitor);
    if (hitEffects) {
        hitEffects->RemoveAll(nullptr, nullptr);
        delete hitEffects;
        hitEffects = nullptr;
    }
}
