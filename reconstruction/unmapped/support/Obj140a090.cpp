// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140a090 Obj140a090::CopyInto
// CI hash: 0x140a090 ?CopyInto@Obj140a090@@UEBAPEAVBase140a090@@PEAX@Z
// Adapted bodies: none.
#include "Obj140a090.h"

#include <new>

// Copies the object into memory the caller provides.
Base140a090* Obj140a090::CopyInto(void* a_memory) const
{
    // NOTE: original quirk, the size is asked for but not used. guess: a check of the size was left out of the release build.
    GetSize();
    return new (a_memory) Obj140a090(*this);
}
