// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction header of a callee).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfa4a70 NiPSysAirFieldModifier::Functionfa4a70
// CI hash: 0xfa4a70 ?Functionfa4a70@NiPSysAirFieldModifier@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "NiPSysAirFieldModifier_fa4a70.h"

// Owner is the file's class: the second call is NiPSysAirFieldModifier::SetDirection on
// the target object. The first call takes this and the target as Unkfc0dc0 pointers, because
// its owner is not yet known, so no base class is invented for NiPSysAirFieldModifier.
void NiPSysAirFieldModifier::Functionfa4a70(NiPSysAirFieldModifier* a_other)
{
    reinterpret_cast<Unkfc0dc0*>(this)->Functionfc0dc0(reinterpret_cast<Unkfc0dc0*>(a_other));
    return a_other->SetDirection(unk60);
}
