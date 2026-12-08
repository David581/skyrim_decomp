// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68a930 PlayerCharacter::Function68a930
// Adapted bodies: none
#include "PlayerCharacter_68a930.h"

void PlayerCharacter::Function68a930(void* a_forwarded, std::uint32_t a_quantity)
{
    InventoryChanges* const changes = extraList.GetInventoryChanges();
    changes->Function239cd0(this, a_quantity, a_forwarded);
}
