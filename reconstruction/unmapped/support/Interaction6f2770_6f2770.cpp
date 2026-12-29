// Source exposure: mixed (pinned image listing, merged callback and locking headers, their community declarations, Fallout 4 sibling similarity reported after drafting with no upstream file opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f2770 Interaction6f2770::Start
// CI hash: 0x6f2770 ?Start@Interaction6f2770@@QEAA_NPEAVActor@@PEAUInteractionAction6f2770@@@Z
// Adapted bodies: none. The header records a sibling resemblance for operator new.
#include "Interaction6f2770_6f2770.h"

// Queue the event once, keeping the callback alive for the animation.
bool Interaction6f2770::Start(Actor* actor, InteractionAction6f2770* action)
{
    bool started = false;
    if (state && !state->callback.active) {
        action->state = 1;
        action->Prepare();
        BSSpinLockGuard guard(state->lock);
        if (Length(action->eventName)) {
            state->callback.Assign(new InstantInteractionCallback(actor, action->eventName));
            auto* callback = state->callback.active;
            auto* result = state->result;
            result->handle = Queue(action->eventName, actor, 4, 5, callback, &state->lock, true);
            started = state->result->handle > 0;
        }
    }
    return started;
}
