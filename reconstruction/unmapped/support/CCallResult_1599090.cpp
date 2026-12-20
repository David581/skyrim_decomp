// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1599090 CCallResult::Unk_01
// Adapted bodies: none
#include "CCallResult_1599090.h"

// Clears unk10 and tail-calls callback with basePtr + offset, arg1, and null.
void CCallResult::Unk_01(void* arg1)
{
    unk10 = 0;
    handlerFn(basePtr + offset, arg1, nullptr);
}
