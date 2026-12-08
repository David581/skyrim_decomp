// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfd2a10 BSReference::dtor_deleting
// CI hash: 0xfd2a10 ??_GBSReference@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSReference_fd2a10.h"

// Not compared: defined so the compiler emits the vtables and, beside them, the scalar deleting
// destructor that is compared.
NiRefObject::NiRefObject() : refCount(0), unk0C(0)
{
}

NiObject::NiObject()
{
}

BSReference::BSReference() : target(nullptr)
{
}
