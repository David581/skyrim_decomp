// Near miss: 83.4% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x674540 Character::PrefersWater674540
// Adapted bodies: none
#include "include/674540/Character_674540.h"

bool Character::PrefersWater674540()
{
    const std::uint32_t raceFlags = race->data.flags;
    bool result = TESBitTest674540(raceFlags, RaceData674540::kSwims);
    if (TESBitTest674540(boolBits, kBoolBit674540)) {
        result = true;
    } else if (!TESBitTest674540(raceFlags, RaceData674540::kWalks) && result &&
               !TESBitTest674540(raceFlags, RaceData674540::kFlies)) {
        result = true;
    } else if (IsInCombat() || (currentProcess && currentProcess->GetPackage674540() &&
                                   currentProcess->GetPackage674540()->packData.packType == TESPackage::kAlarmPackage)) {
        if (watcher160) {
            const std::uint32_t flags = race->data.flags;
            const bool waterOnly = TESBitTest674540(flags, RaceData674540::kSwims) &&
                !TESBitTest674540(flags, RaceData674540::kNoCombatInWater);
            if (!waterOnly && !watcher160->IsActive561300()) {
                result = false;
            }
        }
    } else if (result && currentProcess) {
        ActorPackage* running = currentProcess->GetRunningActorPackage674540();
        if (running) {
            result = TESBitTest674540(running->runFlags, ActorPackage::kRunFlagBit);
        }
    }
    return result;
}
