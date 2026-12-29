// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x122ee40 Function122ee40
// CI hash: 0x122ee40 ?Function122ee40@@YAXAEAV?$BSTSmallArray122ee40@VSmallArrayHolder1247d70@@$03@@II@Z
// Adapted bodies: none
#include "FreeFunction_122ee40.h"

// Destroys a_count elements of the array, from index a_start on.
void Function122ee40(SmallArray122ee40& a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    SmallArrayHolder1247d70* element = a_array.GetData() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        element->~SmallArrayHolder1247d70();
        ++element;
    }
}
