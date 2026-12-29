// Source exposure: mixed (the pinned image listing and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x6f3610 Function6f3610
// CI hash: 0x6f3610 ?Function6f3610@@YA_NPEAUHandler6f3610@@PEAVActor6f3610@@1_N@Z
// Adapted bodies: none.
#include "FreeFunction_6f3610.h"

// Check whether two nearby actors can start a conversation.
bool Function6f3610(Handler6f3610* handler, Actor6f3610* source, Actor6f3610* target, bool check)
{
    constexpr unsigned kSitSleepMask = 0x3C000;
    constexpr unsigned kBlockedState = 0x1C000;
    bool result = false;
    if (handler->owner && target != source && target != g_player6f3610 &&
        source->CanSpeak() && target->CanSpeak() && !source->IsBusy(1) &&
        !g_player6f3610->CheckPlayer() && (source->actorState1 & kSitSleepMask) != kBlockedState &&
        target->GetRoot() && target->Eligible(source)) {
        const float range = g_range6f3610;
        if (!(g_player6f3610->DistanceSquared(target, false, false) > range * range)) {
            auto* process = target->currentProcess;
            Handle6f3610 handle;
            // Current can change the process data, so check the high process again after the lookup.
            if (process && process->high && !process->Current(handle).value &&
                (!process->high || !process->high->greetingPlayer) && !target->IsBusy(1) &&
                (!process->package || !process->package->IsInterrupt())) {
                if (check && g_settings6f3610->enabled) {
                    result = source->Score(target, 3) > 0;
                } else {
                    result = true;
                }
            }
        }
    }
    return result;
}
