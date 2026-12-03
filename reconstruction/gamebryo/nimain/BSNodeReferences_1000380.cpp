// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1000380 BSNodeReferences::Function1000380
// CI hash: 0x1000380 ?Function1000380@BSNodeReferences@@QEAAXPEAX@Z
// Adapted bodies: none
#include "BSNodeReferences_1000380.h"

// Runs the inherited invoke step on this object, then hands the argument to a follow-up routine.
void BSNodeReferences::Function1000380(void* a_target)
{
    Invoke();
    Functionee51a0(a_target);
}
