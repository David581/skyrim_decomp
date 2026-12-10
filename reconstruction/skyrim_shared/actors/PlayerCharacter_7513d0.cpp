// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7513d0 PlayerCharacter::Function7513d0
// Adapted bodies: none known. The header's BSTSmallArrayHeapAllocator::data follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (BSTSmallArrayHeapAllocator::data) (MIT); that body was not opened.
#include "PlayerCharacter_7513d0.h"

// With a bow in the right hand, appends an empty shot record.
void PlayerCharacter::Function7513d0()
{
    const TESObjectWEAP* weapon = GetEquippedWeapon6ca140(false);
    if (weapon && weapon->weaponData.animationType == TESObjectWEAP::WEAPON_TYPE::kBow) {
        bowShots.emplace_back();
    }
}
