// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1eec30 (unmapped/support/Obj1eec30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x285400 Obj285400::Function285400
// CI hash: 0x285400 ?Function285400@Obj285400@@SAXPEAX0@Z
#include "Obj285400.h"

// Hands both values to the handler.
void Obj285400::Function285400(void* a_first, void* a_second)
{
    Args285400 args{ a_first, a_second };
    Get285400()->Handle(&args);
}
