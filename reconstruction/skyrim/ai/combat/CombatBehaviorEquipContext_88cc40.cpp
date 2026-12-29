// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; the pinned image listing; community declarations; through NiPointer.h and CombatBehaviorThread.h, community declarations, CrashLogger PDB names and sibling decompilation code).
// Code origin: adapted from the Fallout 4 decompilation, with the types and callees of the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_5_o2.cpp:1553
// 0x88cc40 CombatBehaviorEquipContext::CombatBehaviorEquipContext
// CI hash: 0x88cc40 ??0CombatBehaviorEquipContext@@QEAA@I@Z
// Adapted bodies: CombatBehaviorEquipContext::CombatBehaviorEquipContext (momusdigital/f4_decomp@ac7151ed, src/f4staging/f4blk_141100000_5_o2.cpp, CC0-1.0)
#include "CombatBehaviorEquipContext_88cc40.h"

// Remembers the item the running thread's combatant has equipped in the given slot.
CombatBehaviorEquipContext::CombatBehaviorEquipContext(std::uint32_t a_slot) :
    slot(a_slot),
    equipped(false)
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatInventory* const      inventory = thread->controller->combatController->inventory;
    item = inventory->currentEquipment.GetItem(1u << slot);
}
