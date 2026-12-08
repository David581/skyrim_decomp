// Source exposure: mixed (the pinned image listing and RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; class layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14db50 EnchantmentItem::~EnchantmentItem
// Adapted bodies: none
#include "EnchantmentItem_14db50.h"

// The vtable stores at 0, 0x30 and 0x40 belong to EnchantmentItem (RTTI), not to MagicItem.
EnchantmentItem::~EnchantmentItem()
{
    Function151700();
}
