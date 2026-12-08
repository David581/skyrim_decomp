// Source exposure: mixed (community headers; the pinned image listing; RTTI of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, RTTI and community declarations only
// 0x15722b0 BSResourceStreamParser::IsStreamGood
// Adapted bodies: none
#include "BSResourceStreamParser_15722b0.h"

bool BSResourceStreamParser::IsStreamGood() const
{
    return BSResourceNiBinaryStream::good();
}
