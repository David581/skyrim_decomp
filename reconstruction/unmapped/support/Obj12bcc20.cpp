// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bcc20 Obj12bcc20::Run
// CI hash: 0x12bcc20 ?Run@Obj12bcc20@@QEAAXAEBUArgs12bcc20@@@Z
// Adapted bodies: none.
#include "Obj12bcc20.h"

// guess: copies the saved arguments, then makes the call with the copy
void Obj12bcc20::Run(const Args12bcc20& a_args)
{
    Args12bcc20 args = a_args;
    Function12bd630(args.unk00, args.unk10, args.unk18);
}
