// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6eaf60 ActorProcess::FindEquippedForSlot6eaf60
// Adapted bodies: none known. The header's data() accessor of the equipped object array follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:113 (MIT); that body was not opened.
#include "ActorProcess_6eaf60.h"

TESForm* ActorProcess::FindEquippedForSlot6eaf60(const BGSEquipSlot* wanted)
{
    const std::uint32_t index = FindSlotIndex(wanted);
    return index != 0xFFFFFFFF ? equippedForms.entries[index].object : nullptr;
}
