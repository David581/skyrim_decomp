// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13ff530 (unmapped/support/Obj13ff530): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ff9a0 Obj13ff9a0::Function13ff9a0
// CI hash: 0x13ff9a0 ?Function13ff9a0@Obj13ff9a0@@QEAAXPEAXPEAPEAX@Z
#include "Obj13ff9a0.h"

// Clears the result, then looks the key up.
void Obj13ff9a0::Function13ff9a0(void* a_key, void** a_result)
{
    *a_result = nullptr;
    Find13ff9a0(a_key, a_result);
}
