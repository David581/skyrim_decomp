// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfcd990 BSMultiBound::Functionfcd990
// CI hash: 0xfcd990 ?Functionfcd990@BSMultiBound@@QEAA_NXZ
// Adapted bodies: none
#include "BSMultiBound_fcd990.h"

// Forwards the query to the attached child when there is one; otherwise reports false.
bool BSMultiBound::Functionfcd990()
{
    if (target) {
        return target->Evaluate();
    }
    return false;
}
