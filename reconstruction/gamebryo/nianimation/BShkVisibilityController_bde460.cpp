// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xbde460 BShkVisibilityController::Sync
// CI hash: 0xbde460 ?Sync@BShkVisibilityController@@QEAAXAEBUBShkVariableSource@@@Z
// Adapted bodies: none.
#include "BShkVisibilityController_bde460.h"

// Hides the target while the animated value is zero and shows it otherwise.
void BShkVisibilityController::Sync(const BShkVariableSource& a_source)
{
    NiAVObject_bde460* target = GetTarget();
    if (target) {
        const float value = GetRawValue(a_source);
        const bool hidden = (target->flags & NiAVObject_bde460::kHidden) != 0;
        const bool hide = value == 0.0f;
        if (hidden != hide) {
            if (hide) {
                target->flags |= NiAVObject_bde460::kHidden;
            } else {
                target->flags &= ~NiAVObject_bde460::kHidden;
            }
        }
    }
}
