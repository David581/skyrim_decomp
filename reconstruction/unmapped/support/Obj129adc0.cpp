// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129adc0 Obj129adc0::Run
// CI hash: 0x129adc0 ?Run@Obj129adc0@@QEAAXAEBUArgs129adc0@@@Z
// Adapted bodies: none.
#include "Obj129adc0.h"

// guess: copies the saved arguments, then makes the call with the copy
void Obj129adc0::Run(const Args129adc0& a_args)
{
    Args129adc0 args = a_args;
    Function129b460(args.unk00, args.unk10, args.unk18);
}
