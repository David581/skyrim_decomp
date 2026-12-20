// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13e5b80 Url::operator=
// CI hash: 0x13e5b80 ??4Url@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none
#include "Url_13e5b80.h"

// Clears this URL, copies the text of rhs into it, and copies the trailing flag bytes.
Url& Url::operator=(const Url& rhs)
{
    length = 0;
    buffer[0] = 0;
    end = begin;
    Assign(rhs.CStr(), rhs.length);
    unkFC0 = rhs.unkFC0;
    unkFC1 = rhs.unkFC1;
    return *this;
}
