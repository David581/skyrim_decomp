// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; the function is the compiler's standard header template, the members are types of the included headers.
// SPDX-License-Identifier: CC0-1.0
// 0x1452180 std::_Uninitialized_move_al_unchecked<Item_1452180*, Item_1452180*, GrowthAllocator<Item_1452180>>
// CI hash: 0x1452180 ??$_Uninitialized_move_al_unchecked@PEAUItem_1452180@@PEAU1@V?$GrowthAllocator@UItem_1452180@@@@@std@@YAPEAUItem_1452180@@PEAU1@QEAU1@0AEAV?$GrowthAllocator@UItem_1452180@@@@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z
// Adapted bodies: none.
#include "Item_1452180.h"

// Makes items in raw memory by moving those of another range, and returns the end of the new ones.
template Item_1452180* std::_Uninitialized_move_al_unchecked(Item_1452180*, Item_1452180* const, Item_1452180*, GrowthAllocator<Item_1452180>&, std::_General_ptr_iterator_tag, std::_Any_tag);
