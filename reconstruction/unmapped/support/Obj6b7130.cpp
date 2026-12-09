// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x6b7130 Obj6b7130::Function6b7130
// CI hash: 0x6b7130 ?Function6b7130@Obj6b7130@@SAXPEAX0@Z
#include "Obj6b7130.h"

// Hands both values to the handler.
void Obj6b7130::Function6b7130(void* a_first, void* a_second)
{
    Args6b7130 args{ a_first, a_second };
    Get6b7130()->Handle(&args);
}
