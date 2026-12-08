// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x8db720 CombatPathRequestFlyingAttack::CombatPathRequestFlyingAttack
// CI hash: 0x8db720 ??0CombatPathRequestFlyingAttack@@QEAA@AEBI@Z
// Adapted bodies: none
#include "CombatPathRequestFlyingAttack_8db720.h"

// Constructor: clears the first eight bytes and stores the 32-bit value read through
// a_handle at offset 08. Returns the new object.
CombatPathRequestFlyingAttack::CombatPathRequestFlyingAttack(const std::uint32_t& a_handle)
{
    unk00 = 0;
    hTarget = a_handle;
}
