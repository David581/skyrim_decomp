// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1380620 Obj1380620::Function1380620
// CI hash: 0x1380620 ?Function1380620@Obj1380620@@QEAA?AVResult1380620@@PEAX@Z
#include "Obj1380620.h"

// Stores the value in the owned object, then hands the object out.
Result1380620 Obj1380620::Function1380620(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1380620(static_cast<Owned1380620&&>(owned));
}
