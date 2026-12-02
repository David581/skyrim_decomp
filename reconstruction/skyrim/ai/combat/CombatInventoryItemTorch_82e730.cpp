// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x82e730 CombatInventoryItemTorch::Function82e730
// CI hash: 0x82e730 ?Function82e730@CombatInventoryItemTorch@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatInventoryItemTorch_82e730.h"

// Saves the base item data through the base class, then writes the four-byte field
// at offset 0x30 through the buffer's endian-aware writer.
void CombatInventoryItemTorch::Function82e730(BGSSaveGameBuffer* a_buffer)
{
    CombatInventoryItem::SaveGame(a_buffer);
    a_buffer->SaveDataEndian(&unk30, 4, 4, 0);
}
