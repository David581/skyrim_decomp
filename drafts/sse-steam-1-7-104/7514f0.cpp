// Near miss: 86.92% | register-schedule
// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7514f0 PlayerCharacter::Function7514f0
// Adapted bodies: none known. The header's BSTSmallArrayHeapAllocator::data and BSTSmallArray::empty follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (BSTSmallArrayHeapAllocator::data) and include/RE/B/BSTArray.h:497 (BSTArrayBase::empty) (MIT); those bodies were not opened.
#include "include/7514f0/PlayerCharacter_7514f0.h"

// GetTickCount: OBSERVED; Windows timer import
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

void PlayerCharacter::Function7514f0()
{
    const TESObjectWEAP* weapon = GetEquippedWeapon6ca140(false);
    if (weapon && weapon->weaponData.animationType == TESObjectWEAP::WEAPON_TYPE::kBow) {
        auto& shots = bowShots;
        if (!shots.empty()) {
            for (BowShotRecord& shot : shots) {
                std::uint64_t& tick = shot.tick;
                if (tick == 0) {
                    tick = GetTickCount();
                    return;
                }
            }
        }
    }
}
