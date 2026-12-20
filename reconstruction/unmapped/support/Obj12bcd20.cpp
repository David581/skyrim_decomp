// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bcd20 Obj12bcd20::Run
// CI hash: 0x12bcd20 ?Run@Obj12bcd20@@QEAAXAEBUArgs12bcd20@@@Z
// Adapted bodies: none.
#include "Obj12bcd20.h"

// guess: copies the saved arguments, then makes the call with the copy
void Obj12bcd20::Run(const Args12bcd20& a_args)
{
    Args12bcd20 args = a_args;
    Function12bd630(args.unk00, args.unk10, args.unk18);
}
