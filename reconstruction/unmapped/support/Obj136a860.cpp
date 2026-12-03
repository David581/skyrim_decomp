// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136a860 Obj136a860::Function136a860
// CI hash: 0x136a860 ?Function136a860@Obj136a860@@QEAA?AVResult136a860@@PEAX@Z
#include "Obj136a860.h"

// Stores the value in the owned object, then hands the object out.
Result136a860 Obj136a860::Function136a860(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result136a860(static_cast<Owned136a860&&>(owned));
}
