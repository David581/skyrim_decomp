// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x44da60 Projectile::TryChangeSkyCellActorsProcessLevel
// CI hash: 0x44da60 ?TryChangeSkyCellActorsProcessLevel@Projectile@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "Projectile_44da60.h"

// Saves the field at offset 0x10 of this object through a_buffer, with the constant arguments 4, 4 and 0.
// Returns void: the CrashLogger prototype shows bool and one parameter, but the listing takes a second argument and computes no result of its own.
void Projectile::TryChangeSkyCellActorsProcessLevel(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveDataEndian(&unk10, 4, 4, 0);
}
