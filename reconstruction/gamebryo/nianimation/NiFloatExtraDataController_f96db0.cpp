// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf96db0 NiFloatExtraDataController::CopyMembers
// CI hash: 0xf96db0 ?CopyMembers@NiFloatExtraDataController@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiFloatExtraDataController_f96db0.h"

// Copies the base single-interpolator controller members and the extra-data name into dest.
void NiFloatExtraDataController::CopyMembers(NiFloatExtraDataController* dest, NiCloningProcess& cloning)
{
    NiSingleInterpController::CopyMembers(dest, cloning);
    dest->extraDataName.Copy(extraDataName);
}
