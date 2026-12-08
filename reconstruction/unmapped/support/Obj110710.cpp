// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x110710 Obj110710::Function110710
// CI hash: 0x110710 ?Function110710@Obj110710@@SAXXZ
#include "Obj110710.h"

// Cleans up, then frees the shared instance.
void Obj110710::Function110710()
{
    Cleanup110710();
    delete s_instance110710;
}
