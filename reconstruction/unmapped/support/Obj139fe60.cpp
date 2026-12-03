// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139fe60 Obj139fe60::Function139fe60
// CI hash: 0x139fe60 ?Function139fe60@Obj139fe60@@QEAA?AVResult139fe60@@PEAX@Z
#include "Obj139fe60.h"

// Stores the value in the owned object, then hands the object out.
Result139fe60 Obj139fe60::Function139fe60(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result139fe60(static_cast<Owned139fe60&&>(owned));
}
