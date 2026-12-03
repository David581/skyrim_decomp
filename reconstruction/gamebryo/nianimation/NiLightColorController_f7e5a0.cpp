// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf7e5a0 NiLightColorController::CopyMembers
// CI hash: 0xf7e5a0 ?CopyMembers@NiLightColorController@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "NiLightColorController_f7e5a0.h"

// Runs the forwarded base copy, then copies the 16-bit flags member into the target.
void NiLightColorController::CopyMembers(NiLightColorController* a_target)
{
    Forward(a_target);
    a_target->flags = flags;
}
