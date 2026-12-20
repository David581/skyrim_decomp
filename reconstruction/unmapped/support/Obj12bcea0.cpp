// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bcea0 Obj12bcea0::Run
// CI hash: 0x12bcea0 ?Run@Obj12bcea0@@QEAAXAEBUArgs12bcea0@@@Z
// Adapted bodies: none.
#include "Obj12bcea0.h"

// guess: copies the saved arguments, then makes the call with the copy
void Obj12bcea0::Run(const Args12bcea0& a_args)
{
    Args12bcea0 args = a_args;
    Function12bd630(args.unk00, args.unk10, args.unk18);
}
