// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1240d0 Obj1240d0::Function1240d0
// CI hash: 0x1240d0 ?Function1240d0@Obj1240d0@@SAXXZ
#include "Obj1240d0.h"

// Cleans up, then frees the shared instance.
void Obj1240d0::Function1240d0()
{
    Cleanup1240d0();
    delete s_instance1240d0;
}
