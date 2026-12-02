// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8345d0 CombatMagicCasterWard::SaveGame
// CI hash: 0x8345d0 ?SaveGame@CombatMagicCasterWard@@QEAAXPEAUBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "CombatMagicCasterWard_8345d0.h"

// Saves the base caster state, inventory item pointer, and ward cooldown timer to the save buffer.
void CombatMagicCasterWard::SaveGame(BGSSaveFormBuffer* buf) {
    CombatMagicCaster::SaveGame(buf);
    buf->SaveInventoryItem(inventoryItem);
    cooldownTimer.SaveGame(buf);
}
