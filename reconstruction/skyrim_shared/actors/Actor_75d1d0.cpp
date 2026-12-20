// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75d1d0 Actor_75d1d0::Function75d1d0
// Adapted bodies: none
#include "Actor_75d1d0.h"

// Restores saved equipped spells, voice/shout, and secondary slot state on the player actor
// and frees the temporary saved-equipment block.
void Actor_75d1d0::Function75d1d0()
{
    if (!savedEquip) {
        return;
    }

    if (InventoryChanges_75d1d0* const inv = extraList.GetInventoryChanges()) {
        inv->Function238290(this);
    }

    for (std::uint32_t slotIdx = 0; slotIdx < 4; ++slotIdx) {
        if (slotIdx == 2) {
            continue;
        }
        if (Form_75d1d0* const item = savedEquip->slots[slotIdx]) {
            if (item->Slot53() != 6) {
                g_equipMgr31a42f8->Function6dc560(this, savedEquip->slots[slotIdx], slotIdx);
            }
        } else {
            g_equipMgr31a42f8->Function6dcda0(this, GetEquippedSpell(static_cast<std::int32_t>(slotIdx)), slotIdx);
        }
    }

    if (Form_75d1d0* const voice = savedEquip->voiceSlot) {
        if (voice->Slot29()) {
            g_equipMgr31a42f8->Function6dc560(this, savedEquip->voiceSlot, 2);
        } else {
            g_equipMgr31a42f8->EquipShout6dc5d0(this, savedEquip->voiceSlot);
        }
    } else if (Form_75d1d0* const shout = Function6d7070()) {
        g_equipMgr31a42f8->UnequipShout6dce10(this, shout);
    } else if (Form_75d1d0* const power = Function6d7090()) {
        g_equipMgr31a42f8->Function6dcda0(this, power, 2);
    }

    for (std::uint32_t idx = 0; idx < 2; ++idx) {
        Function778cd0(idx, savedEquip->extraSlots[idx]);
    }

    delete savedEquip;
    savedEquip = nullptr;
}
