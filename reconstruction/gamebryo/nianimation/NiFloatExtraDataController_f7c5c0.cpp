// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf7c5c0 NiFloatExtraDataController::Functionf7c5c0
// CI hash: 0xf7c5c0 ?Functionf7c5c0@NiFloatExtraDataController@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiFloatExtraDataController_f7c5c0.h"

// Clones this controller into a_dest: runs CopyMembers, then copies the 32-bit value at offset 0x60.
// Owner is the file's class: the function calls the class's own CopyMembers and reads its member at 0x60.
void NiFloatExtraDataController::Functionf7c5c0(NiFloatExtraDataController* a_dest, NiCloningProcess& a_cloning)
{
    CopyMembers(a_dest, a_cloning);
    a_dest->unk60 = unk60;
}
