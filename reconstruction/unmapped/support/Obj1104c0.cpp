// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1104c0 Obj1104c0::Function1104c0
// CI hash: 0x1104c0 ?Function1104c0@Obj1104c0@@SAXXZ
// Adapted bodies: none.
#include "Obj1104c0.h"

// Cleans up, then frees the shared instance.
void Obj1104c0::Function1104c0()
{
    Cleanup1104c0();
    delete s_instance1104c0;
}
