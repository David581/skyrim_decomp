// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the project unit unmapped/support/FreeFunction_597c20 and the pinned image listing.
// 0x599280 Function599280
// CI hash: 0x599280 ?Function599280@@YA_NV?$shared_ptr@UItem_597c20@@@std@@@Z
// Adapted bodies: Dispatch599280 from Function597c20 in unmapped/support/FreeFunction_597c20.cpp.
#include "FreeFunction_599280.h"

// Build an independent request while keeping the item alive.
inline void Dispatch599280(std::shared_ptr<Item_597c20> item)
{
    const char* name = item->name;
    // literal: OBSERVED; empty string
    Info_597c20 info(name ? name : "");
    Dispatch_597c20(info);
}

// Prepare the item before forwarding its request.
bool Function599280(std::shared_ptr<Item_597c20> item)
{
    Prepare599280(item);
    Dispatch599280(item);
    return true;
}
