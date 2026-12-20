// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and virtual slot names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x26f7a0 TESFurniture::Function26f7a0
#include "TESFurniture_26f7a0.h"

// Triggers PlayerCharacter::ServePrisonTime when the confirmation button (1) is chosen.
void TESFurniture::Function26f7a0(std::uint8_t a_button)
{
    if (a_button == 1)
    {
        g_player->ServePrisonTime();
    }
}
