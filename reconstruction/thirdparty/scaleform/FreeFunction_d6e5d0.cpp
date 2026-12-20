// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd6e5d0 CxformIsIdentity
// Adapted bodies: none
#include "FreeFunction_d6e5d0.h"

// True when every multiply term is one and every add term is zero.
bool CxformIsIdentity(const Cxform* cxform)
{
    return cxform->factors[0][0] == 1.0f && cxform->factors[1][0] == 1.0f && cxform->factors[2][0] == 1.0f && cxform->factors[3][0] == 1.0f
        && cxform->factors[0][1] == 0.0f && cxform->factors[1][1] == 0.0f && cxform->factors[2][1] == 0.0f && cxform->factors[3][1] == 0.0f;
}
