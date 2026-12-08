// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x73e120 Obj73e120::Function73e120
// CI hash: 0x73e120 ?Function73e120@Obj73e120@@SAXPEAX0@Z
#include "Obj73e120.h"

// Hands both values to the handler.
void Obj73e120::Function73e120(void* a_first, void* a_second)
{
    Args73e120 args{ a_first, a_second };
    Get73e120()->Handle(&args);
}
