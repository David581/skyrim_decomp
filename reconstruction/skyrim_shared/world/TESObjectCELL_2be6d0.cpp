// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2be6d0 TESObjectCELL::Function2be6d0
// CI hash: 0x2be6d0 ?Function2be6d0@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2be6d0.h"

// Clears the owner form of the cell's extra list, then hands 8 to virtual slot 0A.
// The pinned listing passes only the list pointer to SetOwnerForm, so no argument is shown here.
void TESObjectCELL::Function2be6d0()
{
    extraList.SetOwnerForm();
    return VirtualSlot0A(8);
}
