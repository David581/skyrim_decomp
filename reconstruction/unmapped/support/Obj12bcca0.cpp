// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bcca0 Obj12bcca0::Run
// CI hash: 0x12bcca0 ?Run@Obj12bcca0@@QEAAXAEBUArgs12bcca0@@@Z
// Adapted bodies: none.
#include "Obj12bcca0.h"

// guess: copies the saved arguments, then makes the call with the copy
void Obj12bcca0::Run(const Args12bcca0& a_args)
{
    Args12bcca0 args = a_args;
    Function12bd630(args.unk00, args.unk10, args.unk18);
}
