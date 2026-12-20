// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bcda0 Obj12bcda0::Run
// CI hash: 0x12bcda0 ?Run@Obj12bcda0@@QEAAXAEBUArgs12bcda0@@@Z
// Adapted bodies: none.
#include "Obj12bcda0.h"

// guess: copies the saved arguments, then makes the call with the copy
void Obj12bcda0::Run(const Args12bcda0& a_args)
{
    Args12bcda0 args = a_args;
    Function12bd630(args.unk00, args.unk10, args.unk18);
}
