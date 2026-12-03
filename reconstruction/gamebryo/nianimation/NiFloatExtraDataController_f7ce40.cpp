// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf7ce40 NiFloatExtraDataController::Functionf7ce40
// CI hash: 0xf7ce40 ?Functionf7ce40@NiFloatExtraDataController@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiFloatExtraDataController_f7ce40.h"

// Clones this controller into a_dest: runs CopyMembers, then copies the 32-bit value at offset 0x60.
// Owner is the file's class: the function calls the class's own CopyMembers and reads its member at 0x60.
void NiFloatExtraDataController::Functionf7ce40(NiFloatExtraDataController* a_dest, NiCloningProcess& a_cloning)
{
    CopyMembers(a_dest, a_cloning);
    a_dest->unk60 = unk60;
}
