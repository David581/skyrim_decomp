// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0x7379f0 BSDoorHavokController::CopyMembers
// CI hash: 0x7379f0 ?CopyMembers@BSDoorHavokController@@QEAAXPEAUBSOcclusionBox@@@Z
// Adapted bodies: none
#include "BSDoorHavokController_7379f0.h"

// Calls the member helper on this, then clears bit 0x8 of a_box->flags.
void BSDoorHavokController::CopyMembers(BSOcclusionBox* a_box)
{
    Function_ef7cf0();
    a_box->flags &= static_cast<std::uint16_t>(~0x0008u);
}
