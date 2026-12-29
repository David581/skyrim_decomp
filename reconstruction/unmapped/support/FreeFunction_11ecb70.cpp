// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ecb70 Obj_11ecb70::~Obj_11ecb70
// Adapted bodies: none.
#include "FreeFunction_11ecb70.h"

// Frees both owned buffers via the global memory manager.
Obj_11ecb70::~Obj_11ecb70()
{
    FreeMem_11ecb70(unk18);
    FreeMem_11ecb70(unk20);
}
