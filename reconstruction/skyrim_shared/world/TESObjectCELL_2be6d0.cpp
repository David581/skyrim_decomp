// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2be6d0 TESObjectCELL::Function2be6d0
// CI hash: 0x2be6d0 ?Function2be6d0@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2be6d0.h"

// Calls SetOwnerForm on the cell's extra list, then calls virtual slot 0A with 8.
// Only the list itself is passed to SetOwnerForm; what it does with the owner is not known here.
void TESObjectCELL::Function2be6d0()
{
    extraList.SetOwnerForm();
    return VirtualSlot0A(8);
}
