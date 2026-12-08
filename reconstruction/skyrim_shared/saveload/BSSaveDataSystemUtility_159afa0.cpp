// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSaveDataSystemUtility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Function159afa0, Function19ebc0, SaveDestination159afa0, TextSlot159afa0, g_emptyText1b58020, saveName, unk00, unk08, a_slot, a_flags, GetText: GUESS(low)
// 0x159afa0 BSSaveDataSystemUtility::Function159afa0
// Adapted bodies: none
#include "BSSaveDataSystemUtility_159afa0.h"
#include <cstring>

bool BSSaveDataSystemUtility::Function159afa0(SaveDestination159afa0* a_slot)
{
    if (std::strlen(GetText()) != 0) {
        a_slot->slot.Function19ebc0(GetText(), 0);
        return true;
    }
    return false;
}
