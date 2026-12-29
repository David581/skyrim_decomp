// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x81f4b0 Obj81f4b0::Function81f4b0
// CI hash: 0x81f4b0 ?Function81f4b0@Obj81f4b0@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Obj81f4b0.h"

// Clears the byte at 0A of the entry for the key, when there is one.
void Obj81f4b0::Function81f4b0(void* a_key)
{
    PtrA81f4b0* const result = Callee81f240(a_key);
    if (result != nullptr)
    {
        result->unk0A = 0;
    }
}
