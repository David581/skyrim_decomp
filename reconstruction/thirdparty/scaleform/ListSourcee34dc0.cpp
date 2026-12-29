// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted; the array classes are adapted from the community headers cited in the header and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe34dc0 ListSourcee34dc0::ClearItems
// CI hash: 0xe34dc0 ?ClearItems@ListSourcee34dc0@@UEAAXPEAU?$ReallocArray@UIteme34dc0@@U?$MovableHeapAllocator@UIteme34dc0@@$01@@UGArrayDefaultPolicy@@@@@Z
// Adapted bodies: none in this file; the array operations it expands stand in the header.
#include "ListSourcee34dc0.h"

// Empties the caller's list.
void ListSourcee34dc0::ClearItems(ItemArray* a_items)
{
    a_items->Clear();
}
