// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c35d0 BoundItemEffect::ProcessEvent
// CI hash: 0x5c35d0 ?ProcessEvent@BoundItemEffect@@UEAA?AW4BSEventNotifyControl@@PEBUActorInventoryEvent@@PEAV?$BSTEventSource@UActorInventoryEvent@@@@@Z
// Adapted bodies: none
#include "BoundItemEffect_5c35d0.h"

// Forwards matching inventory events for this effect's casting hand to the magic target.
BSEventNotifyControl BoundItemEffect::ProcessEvent(const ActorInventoryEvent* a_event, BSTEventSource<ActorInventoryEvent>*)
{
    if (target) {
        if ((a_event->unk04 != 0 && castingSource == 0) || (a_event->unk04 == 0 && castingSource == 1)) {
            if (a_event->unk00 == 0 || a_event->unk00 == 2) {
                const std::uint32_t casterHandle = caster;
                target->sub_140552840(spell, casterHandle, nullptr, nullptr, castingSource);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
