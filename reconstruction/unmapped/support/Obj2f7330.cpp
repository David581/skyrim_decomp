// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x2f7330 Obj2f7330::Function2f7330
// CI hash: 0x2f7330 ?Function2f7330@Obj2f7330@@SAXPEAX0@Z
#include "Obj2f7330.h"

// Hands both values to the handler.
void Obj2f7330::Function2f7330(void* a_first, void* a_second)
{
    Args2f7330 args{ a_first, a_second };
    Get2f7330()->Handle(&args);
}
