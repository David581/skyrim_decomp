// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: twin of the matched 0x3adc50 (reconstruction/gamebryo/nimain/Owner3adc50.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ebf50 Owner8ebf50::Function8ebf50
// CI hash: 0x8ebf50 ?Function8ebf50@Owner8ebf50@@QEAAXAEAVNiStream@@@Z
#include "Owner8ebf50.h"

// guess: a near twin of matched code; its role here is not established.
void Owner8ebf50::Function8ebf50(NiStream& stream)
{
    Volume8ebf50::LoadBinary(stream);
    return box.LoadBinary(stream);
}
