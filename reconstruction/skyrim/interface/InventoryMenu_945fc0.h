// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InventoryMenu: EXE_RTTI
// InventoryMenu::Function945fc0, InventoryState945fc0, InventoryState945fc0::Function9468f0, GetInventoryState946b30: GUESS(low)
#pragma once

#include <cstdint>

class InventoryState945fc0
{
public:
    void Function9468f0(std::uint64_t* a_out);
};

InventoryState945fc0* GetInventoryState946b30();

class InventoryMenu
{
public:
    // Asks the inventory state for a value and drops it.
    static void Function945fc0();  // compared: 0x945fc0
};
