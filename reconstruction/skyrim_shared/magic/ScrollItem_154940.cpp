// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cookbook: 0x154940 16
// 0x154940 ScrollItem::Function154940
// Adapted bodies: none; the header's TestBit is the cookbook flag-test helper (see the header)
#include "ScrollItem_154940.h"

void ScrollItem::Function154940()
{
    if (!TestBit(formFlags, 3)) {
        modelSwap.Function1ed110(this);
        destructible.Function1d2dc0(this);
        pickupSounds.Function1db770(this);
        Function155260();
    }
}
