// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfaa290 NiPSysColorModifier::Functionfaa290
// Adapted bodies: none
#include "NiPSysColorModifier_faa290.h"

// Calls the helper on this object, then tail-forwards the argument and this object's
// field at 0x30 to the second routine.
void NiPSysColorModifier::Functionfaa290(void* a_arg)
{
    Functionfa0f00(this);
    return Functionfaa820(a_arg, unk30);
}
