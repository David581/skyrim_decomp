// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x113be0 Obj113be0::Function113be0
// CI hash: 0x113be0 ?Function113be0@Obj113be0@@SAXXZ
#include "Obj113be0.h"

// Cleans up, then frees the shared instance.
void Obj113be0::Function113be0()
{
    Cleanup113be0();
    delete s_instance113be0;
}
