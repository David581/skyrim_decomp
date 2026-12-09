// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1139f0 Obj1139f0::Function1139f0
// CI hash: 0x1139f0 ?Function1139f0@Obj1139f0@@SAXXZ
#include "Obj1139f0.h"

// Cleans up, then frees the shared instance.
void Obj1139f0::Function1139f0()
{
    Cleanup1139f0();
    delete s_instance1139f0;
}
